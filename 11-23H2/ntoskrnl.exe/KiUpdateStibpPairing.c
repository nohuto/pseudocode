/*
 * XREFs of KiUpdateStibpPairing
 * Callers:
 *     KePrepareToDispatchVirtualProcessor
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiChainedDispatch
 *     KiControlProtectionFault
 *     KiCopyCounters
 *     KiDpcInterrupt
 *     KiExceptionDispatch
 *     KiFastFailDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiInvalidOpcodeFault
 *     KiIpiInterrupt
 *     KiPageFault
 *     KiRestoreSetContextState
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiSystemCall64
 *     KiUpdateSpeculationControl
 *     KiVirtualizationException
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KxStartUserThread
 *     NtCallEnclave
 *     NtContinueEx
 *     NtRaiseException
 * Callees:
 *     KiFlushCurrentRsb
 *     KiQueryProcessStibpPairingAllowed
 */

__int64 __fastcall KiUpdateStibpPairing(_KPROCESS *a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  _KPROCESS *Process; // r11
  int v3; // r15d
  int v4; // r14d
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r11
  __int64 v8; // rbp
  int v9; // esi
  _KPRCB *PairPrcb; // rdi
  int v11; // r12d
  unsigned __int16 BpbState; // ax
  signed __int16 v13; // ax
  signed __int16 v14; // r8
  signed __int16 PairRegister; // ax
  signed __int16 v16; // tt
  signed __int16 v17; // tt
  __int64 TrappedSecurityDomain; // rax
  int v19; // r10d
  signed __int16 v20; // dx
  signed __int16 v21; // cx
  signed __int16 v22; // ax
  signed __int16 v23; // tt
  unsigned int v24; // edx
  signed __int16 v25; // ax
  signed __int16 v26; // tt
  unsigned __int16 BpbKernelSpecCtrl; // cx
  int v29; // [rsp+60h] [rbp+8h] BYREF
  int v30; // [rsp+68h] [rbp+10h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v29 = 0;
  Process = a1;
  v30 = 0;
  v3 = 0;
  v4 = 1;
  if ( !a1 )
  {
    v4 = 0;
    Process = KeGetCurrentThread()->Process;
  }
  v5 = KiQueryProcessStibpPairingAllowed((__int64)Process, &v30, &v29);
  v8 = *(_QWORD *)(v7 + 2528);
  v9 = v5;
  PairPrcb = CurrentPrcb->PairPrcb;
  v11 = 0;
  if ( v4 )
  {
    if ( v30 && CurrentPrcb->TrappedSecurityDomain )
    {
      __writemsr(0x49u, 1uLL);
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        KiFlushCurrentRsb(73LL);
        CurrentPrcb->BpbState &= ~0x20u;
        CurrentPrcb->BpbTrappedBpbState &= ~0x40u;
      }
      CurrentPrcb->BpbState &= ~4u;
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v8;
      CurrentPrcb->BpbRetpolineState |= 2u;
      v3 = 1;
      CurrentPrcb->BpbTrappedBpbState &= ~0x10u;
      v11 = 1;
    }
  }
  else
  {
    if ( v8 != CurrentPrcb->TrappedSecurityDomain )
    {
      _InterlockedOr16(&PairPrcb->PairRegister, 0x20u);
      CurrentPrcb->TrappedSecurityDomain = v8;
      v3 = 1;
      CurrentPrcb->BpbState |= 4u;
      if ( (KiSpeculationFeatures & 8) == 0 )
      {
        CurrentPrcb->BpbState |= 0x20u;
      }
    }
    BpbState = CurrentPrcb->BpbState;
    if ( (BpbState & 4) != 0 )
    {
      v6 = 73LL;
      __writemsr(0x49u, 1uLL);
      CurrentPrcb->BpbState &= ~4u;
      BpbState = CurrentPrcb->BpbState;
    }
    if ( (BpbState & 0x20) != 0 )
    {
      KiFlushCurrentRsb(v6);
      CurrentPrcb->BpbState &= ~0x20u;
    }
  }
  if ( v9 )
  {
    _m_prefetchw((char *)&CurrentPrcb->2 + 20);
    PairRegister = CurrentPrcb->PairRegister;
    if ( v4 )
    {
      do
      {
        v16 = PairRegister;
        PairRegister = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister & 0xFEFD, PairRegister);
      }
      while ( v16 != PairRegister );
    }
    else
    {
      do
      {
        v17 = PairRegister;
        PairRegister = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister & 0xFEFD, PairRegister);
      }
      while ( v17 != PairRegister );
    }
    LOBYTE(v14) = PairRegister;
  }
  else
  {
    if ( v29 )
    {
      v14 = CurrentPrcb->PairRegister;
    }
    else
    {
      do
      {
        v13 = CurrentPrcb->PairRegister;
        v14 = v13 & 0xFEFD | 2;
      }
      while ( v13 != _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, v14, v13) );
    }
    v8 = 2LL;
  }
  TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
  v19 = 0;
  if ( !TrappedSecurityDomain && (v14 & 0x10) != 0 )
  {
    TrappedSecurityDomain = 1LL;
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  }
  if ( v8 == TrappedSecurityDomain || (v14 & 8) != 0 )
  {
    do
    {
      v20 = PairPrcb->PairRegister;
      v21 = v20 & 0xFFEF | (v8 != 0 ? 17 : 1);
      if ( (v14 & 1) == 0 )
      {
        v21 |= 2u;
      }
    }
    while ( (v21 & 0x100) == 0 && v21 != v20 && v20 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v21, v20) );
    if ( (v20 & 0x100) != 0 )
    {
      TrappedSecurityDomain = 1LL;
    }
    else
    {
      TrappedSecurityDomain = PairPrcb->TrappedSecurityDomain;
      if ( !TrappedSecurityDomain && (v14 & 0x10) != 0 )
      {
        TrappedSecurityDomain = 1LL;
        _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
      }
    }
  }
  if ( TrappedSecurityDomain != v8 && (v14 & 8) == 0 || v29 || TrappedSecurityDomain == 1 )
  {
    do
    {
      v22 = PairPrcb->PairRegister;
    }
    while ( (((unsigned __int8)v22 | (unsigned __int8)v14) & 1) != 0
         && v22 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v22 & 0xFFEC | 2, v22) );
    CurrentPrcb->BpbUserSpecCtrl |= 2u;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbKernelSpecCtrl |= 2u;
    }
  }
  else
  {
    CurrentPrcb->BpbUserSpecCtrl &= ~2u;
    if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
    {
      CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
    }
    v19 = 1;
  }
  if ( v3 )
  {
    do
    {
      v23 = PairPrcb->PairRegister;
    }
    while ( v23 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v23 & 0xFFDD | 2, v23) );
  }
  v24 = 0;
  if ( !v19 )
  {
    if ( v29 )
    {
      _m_prefetchw((char *)&CurrentPrcb->2 + 20);
      v25 = CurrentPrcb->PairRegister;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, v25 | 0x100, v25);
      }
      while ( v26 != v25 );
      if ( (v25 & 1) != 0 && v4 )
      {
        v24 = 1;
      }
    }
  }
  BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    BpbKernelSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
  }
  if ( !v8 )
  {
    if ( (v14 & 0x10) == 0 )
    {
      BpbKernelSpecCtrl &= 0xFFFCu;
      CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
      if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
      }
      else
      {
        CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
      }
      CurrentPrcb->BpbUserSpecCtrl &= ~2u;
      goto LABEL_75;
    }
    BpbKernelSpecCtrl = BpbKernelSpecCtrl & 0xFFFC | 2;
    goto LABEL_74;
  }
  if ( (BpbKernelSpecCtrl & 3) == 0 )
  {
    BpbKernelSpecCtrl = BpbKernelSpecCtrl & 0xFFFC | 1;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
    {
LABEL_74:
      CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
    }
  }
LABEL_75:
  if ( v11 )
  {
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbKernelSpecCtrl;
    CurrentPrcb->BpbTrappedBpbState &= ~0x10u;
  }
  return v24;
}
