/*
 * XREFs of KiUpdateSpeculationControl
 * Callers:
 *     KiOptimizeSpecCtrlSettingsWorker
 *     SwapContext
 * Callees:
 *     KiFlushCurrentRsb
 *     KiIsSrsoMitigationEnabled
 *     KiRemoveSystemWorkPriorityKick
 *     KiSynchronizeStibpPairing
 *     KiUpdateSpecCtrlEnhancedIBRS
 *     KiUpdateStibpPairing
 *     PsGetProcessSecurityDomain
 */

__int16 __fastcall KiUpdateSpeculationControl(__int64 a1)
{
  _KPRCB *PairPrcb; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 ProcessSecurityDomain; // rdi
  struct _KPRCB *v5; // rcx
  _DWORD *SchedulerAssist; // r8
  int v7; // ett
  __int64 v8; // r8
  unsigned __int16 BpbCurrentSpecCtrl; // r10
  bool v10; // r12
  unsigned __int8 BpbRetpolineState; // al
  __int16 v12; // cx
  unsigned __int16 *p_BpbUserSpecCtrl; // rsi
  $4E460CA52BEF34753B095A2587ACAD09 *v14; // r14
  unsigned __int16 v15; // dx
  __int64 v16; // r9
  unsigned __int64 TrappedSecurityDomain; // rcx
  char v18; // r8
  __int64 v19; // r11
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // cx
  unsigned __int16 v25; // dx
  unsigned __int16 v26; // di
  __int16 v27; // ax
  unsigned __int16 v28; // dx
  __int64 v29; // rsi
  int updated; // r12d
  __int16 v31; // r8
  bool v32; // cf
  char v33; // r8
  signed __int16 PairRegister; // ax
  signed __int16 v35; // tt
  int v36; // ecx
  struct _KPRCB *v37; // rcx
  _DWORD *v38; // r8
  int v39; // ett
  unsigned __int64 v41; // [rsp+20h] [rbp-68h]
  __int64 v42; // [rsp+28h] [rbp-60h]
  __int128 v43; // [rsp+30h] [rbp-58h] BYREF
  __int64 v44; // [rsp+40h] [rbp-48h]
  char v45; // [rsp+98h] [rbp+10h]
  int v46; // [rsp+A0h] [rbp+18h]
  int v47; // [rsp+A8h] [rbp+20h]

  LOWORD(PairPrcb) = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v43 = KiSpeculationFeatures;
  v44 = qword_140D1EAF0;
  if ( (KiSpeculationFeatures & 0x1000000000LL) == 0 )
  {
    return (__int16)PairPrcb;
  }
  _disable();
  CurrentPrcb->BpbState &= 0xFD81u;
  ProcessSecurityDomain = PsGetProcessSecurityDomain(a1);
  v46 = *(_DWORD *)(a1 + 2172) & 0x400000;
  if ( !v46 )
  {
    ProcessSecurityDomain = 1LL;
  }
  v42 = ProcessSecurityDomain;
  if ( (KiSpeculationFeatures & 0x8000000000000LL) != 0 )
  {
    if ( ProcessSecurityDomain )
    {
      CurrentPrcb->BpbState |= 0x100u;
    }
    else
    {
      CurrentPrcb->BpbState &= ~0x100u;
    }
  }
  if ( (v43 & 1) != 0 )
  {
    LOWORD(PairPrcb) = KiUpdateSpecCtrlEnhancedIBRS((__int64)CurrentPrcb, a1);
    v5 = KeGetCurrentPrcb();
    SchedulerAssist = v5->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      LODWORD(PairPrcb) = *SchedulerAssist;
      do
      {
        v7 = (int)PairPrcb;
        LODWORD(PairPrcb) = _InterlockedCompareExchange(
                              SchedulerAssist,
                              (unsigned int)PairPrcb & 0xFFDFFFFF,
                              (signed __int32)PairPrcb);
      }
      while ( v7 != (_DWORD)PairPrcb );
      if ( ((unsigned int)PairPrcb & 0x200000) != 0 )
      {
        LOWORD(PairPrcb) = KiRemoveSystemWorkPriorityKick(v5);
      }
    }
    _enable();
    return (__int16)PairPrcb;
  }
  v8 = v43;
  BpbCurrentSpecCtrl = CurrentPrcb->BpbCurrentSpecCtrl;
  v10 = 0;
  v45 = 0;
  if ( (v43 & 0x20000000000LL) != 0 )
  {
    BpbRetpolineState = CurrentPrcb->BpbRetpolineState;
    if ( (BpbRetpolineState & 2) == 0 && (BpbRetpolineState & 1) != 0 )
    {
      BpbCurrentSpecCtrl = CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl;
      v10 = (*((_BYTE *)&CurrentPrcb->2 + 4) & 0x10) != 0;
      v45 = 1;
    }
  }
  if ( (v43 & 0x4000000000LL) != 0 && KiSsbdMsr == 72 )
  {
    BpbCurrentSpecCtrl |= 4u;
    v12 = 4;
  }
  else
  {
    v12 = 0;
  }
  p_BpbUserSpecCtrl = &CurrentPrcb->BpbUserSpecCtrl;
  v14 = &CurrentPrcb->1744;
  CurrentPrcb->BpbKernelSpecCtrl = v12;
  v15 = v12;
  CurrentPrcb->BpbUserSpecCtrl = v12;
  CurrentPrcb->BpbRetpolineExitSpecCtrl = v12;
  if ( (v8 & 0x2000) != 0 )
  {
    v15 = v12 | 0x80;
    CurrentPrcb->BpbKernelSpecCtrl = v12 | 0x80;
    v14->BpbRetpolineExitSpecCtrl = v12 | 0x80;
    v12 |= 0x80u;
  }
  if ( (v8 & 0x80000000000LL) != 0 )
  {
    v12 |= 2u;
    v15 |= 2u;
    CurrentPrcb->BpbKernelSpecCtrl = v12;
    v14->BpbRetpolineExitSpecCtrl = v15;
  }
  if ( (v8 & 0x40000000000000LL) != 0 )
  {
    CurrentPrcb->BpbKernelSpecCtrl = v12 | 0x400;
    v14->BpbRetpolineExitSpecCtrl = v15 | 0x400;
  }
  v16 = v43;
  TrappedSecurityDomain = CurrentPrcb->TrappedSecurityDomain;
  v47 = *(_DWORD *)(a1 + 2172) & 0x800000;
  v18 = v43;
  v41 = TrappedSecurityDomain;
  v19 = v43 & 0x2000000000LL;
  if ( (v43 & 0x2000000000LL) == 0 )
  {
    if ( !ProcessSecurityDomain )
    {
      if ( (v43 & 2) != 0 )
      {
        if ( (v43 & 0x40) != 0 )
        {
          v14->BpbRetpolineExitSpecCtrl |= 2u;
          if ( (v16 & 0x20000000000LL) == 0 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 2u;
          }
        }
        else if ( (v43 & 0x10) != 0 )
        {
          v14->BpbRetpolineExitSpecCtrl |= 1u;
          if ( (v16 & 0x20000000000LL) == 0 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 1u;
          }
        }
      }
      goto LABEL_35;
    }
    if ( (v43 & 0x300000008000LL) == 0x8000 || KiIsSrsoMitigationEnabled(&v43) )
    {
      v22 = CurrentPrcb->BpbState | 8;
      CurrentPrcb->BpbState = v22;
      if ( (v18 & 8) == 0 )
      {
        CurrentPrcb->BpbState = v22 | 2;
      }
      if ( (v18 & 2) != 0 )
      {
        if ( (v18 & 0x40) != 0 )
        {
          v14->BpbRetpolineExitSpecCtrl |= 2u;
          if ( (v16 & 0x20000000000LL) == 0 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 2u;
          }
        }
        else if ( (v18 & 0x10) != 0 )
        {
          v14->BpbRetpolineExitSpecCtrl |= 1u;
          if ( (v16 & 0x20000000000LL) == 0 )
          {
            CurrentPrcb->BpbKernelSpecCtrl |= 1u;
          }
        }
      }
      goto LABEL_71;
    }
    if ( (v18 & 0x10) != 0 )
    {
      v14->BpbRetpolineExitSpecCtrl |= 1u;
      if ( (v16 & 0x20000000000LL) == 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl |= 1u;
      }
      if ( (v18 & 0x20) == 0 )
      {
        CurrentPrcb->BpbState |= 2u;
      }
LABEL_71:
      TrappedSecurityDomain = v41;
      if ( (CurrentPrcb->BpbFeatures & 0x30) != 0 )
      {
        CurrentPrcb->BpbState |= 0x200u;
      }
      goto LABEL_74;
    }
    if ( (v18 & 0x42) == 0x42 )
    {
      v14->BpbRetpolineExitSpecCtrl |= 2u;
      if ( (v16 & 0x20000000000LL) != 0 )
      {
LABEL_56:
        v20 = CurrentPrcb->BpbState | 0x10;
        CurrentPrcb->BpbState = v20;
        if ( (v18 & 0x20) != 0 )
        {
          if ( (v18 & 8) == 0 )
          {
            CurrentPrcb->BpbState = v20 | 0x40;
          }
        }
        else
        {
          CurrentPrcb->BpbState = v20 | 2;
        }
        goto LABEL_71;
      }
      CurrentPrcb->BpbKernelSpecCtrl |= 2u;
    }
    if ( (v16 & 0x20000000000LL) == 0 )
    {
      v21 = CurrentPrcb->BpbState | 8;
      CurrentPrcb->BpbState = v21;
      if ( (v18 & 8) == 0 )
      {
        CurrentPrcb->BpbState = v21 | 2;
      }
      goto LABEL_71;
    }
    goto LABEL_56;
  }
  if ( !ProcessSecurityDomain )
  {
LABEL_35:
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl &= ~4u;
    goto LABEL_36;
  }
LABEL_74:
  if ( (v16 & 0x8000000000LL) == 0 )
  {
    goto LABEL_35;
  }
  v14->BpbRetpolineExitSpecCtrl |= 4u;
  CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl |= 4u;
  CurrentPrcb->BpbKernelSpecCtrl |= 4u;
  BpbCurrentSpecCtrl |= 4u;
LABEL_36:
  if ( (v18 & 0x42) == 0x42 && ((v16 & 0x100000000LL) != 0 || (*(_DWORD *)(a1 + 2512) & 0x40000000) != 0) )
  {
    *p_BpbUserSpecCtrl |= 2u;
    if ( (v16 & 0x20000000000LL) != 0 && (PEPROCESS)a1 != PsInitialSystemProcess )
    {
      CurrentPrcb->BpbKernelSpecCtrl |= 2u;
    }
  }
  if ( (v16 & 0x80000000000LL) != 0 )
  {
    *p_BpbUserSpecCtrl |= 2u;
  }
  if ( (v16 & 0x8000000000LL) != 0 && (*(_DWORD *)(a1 + 2516) & 0x2000) != 0 )
  {
    *p_BpbUserSpecCtrl |= 4u;
  }
  if ( (v16 & 0x40000000000000LL) != 0 )
  {
    *p_BpbUserSpecCtrl |= 0x400u;
  }
  if ( !TrappedSecurityDomain
    || TrappedSecurityDomain == ProcessSecurityDomain
    || TrappedSecurityDomain == *(_QWORD *)(a1 + 2536) )
  {
    goto LABEL_105;
  }
  if ( (BpbCurrentSpecCtrl & 1) == 0 )
  {
    if ( !v19 && (v18 & 0x10) == 0 && ((v16 & 0x20000000000LL) == 0 || (CurrentPrcb->BpbRetpolineState & 2) != 0) )
    {
      goto LABEL_105;
    }
LABEL_103:
    v23 = CurrentPrcb->BpbState | 4;
    CurrentPrcb->BpbState = v23;
    if ( (v18 & 8) == 0 )
    {
      CurrentPrcb->BpbState = v23 | 0x20;
    }
    goto LABEL_105;
  }
  if ( (v16 & 0x100000000000000LL) == 0 )
  {
    if ( (v18 & 2) == 0 )
    {
      BpbCurrentSpecCtrl &= 4u;
      goto LABEL_95;
    }
    v16 = v43;
    if ( (CurrentPrcb->PairRegister & 4) != 0 )
    {
      goto LABEL_94;
    }
    if ( (v43 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState & 1) == 0 )
    {
      BpbCurrentSpecCtrl &= 4u;
LABEL_94:
      v18 = v43;
      goto LABEL_95;
    }
    v18 = v43;
    if ( (v43 & 0x40) != 0 )
    {
      BpbCurrentSpecCtrl = BpbCurrentSpecCtrl & 4 | 2;
    }
  }
LABEL_95:
  if ( (BpbCurrentSpecCtrl & 1) != 0 )
  {
    goto LABEL_103;
  }
  v10 = 1;
  v45 = 1;
LABEL_105:
  v24 = BpbCurrentSpecCtrl | 0x80;
  if ( (v16 & 0x2000) == 0 )
  {
    v24 = BpbCurrentSpecCtrl;
  }
  v25 = v24 | 2;
  if ( (v16 & 0x80000000000LL) == 0 )
  {
    v25 = v24;
  }
  v26 = v25 | 0x400;
  if ( (v16 & 0x40000000000000LL) == 0 )
  {
    v26 = v25;
  }
  if ( v10 )
  {
    __writemsr(0x49u, 1uLL);
    if ( (v18 & 8) == 0 )
    {
      KiFlushCurrentRsb(73LL, 0LL);
    }
    v27 = CurrentPrcb->BpbState & 0xFFFB;
    CurrentPrcb->TrappedSecurityDomain = 0LL;
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = v26;
    CurrentPrcb->BpbState = v27 & 0xFFDF;
    CurrentPrcb->BpbTrappedBpbState &= 0xFFAFu;
  }
  LOWORD(PairPrcb) = CurrentPrcb->PairRegister;
  v28 = v26;
  if ( ((unsigned __int8)PairPrcb & 4) == 0 )
  {
    goto LABEL_146;
  }
  PairPrcb = CurrentPrcb->PairPrcb;
  if ( v41 == v42 )
  {
    LOWORD(PairPrcb) = PairPrcb->PairRegister;
    if ( ((unsigned __int8)PairPrcb & 1) != 0 )
    {
      LOWORD(PairPrcb) = -3;
      *p_BpbUserSpecCtrl &= ~2u;
      v29 = v43;
      if ( (v43 & 0x20000000000LL) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl &= ~2u;
      }
    }
    else
    {
      *p_BpbUserSpecCtrl |= 2u;
      v29 = v43;
      if ( (v43 & 0x20000000000LL) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl |= 2u;
      }
    }
  }
  else
  {
    _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
    v29 = v43;
  }
  if ( !v42 )
  {
    updated = KiUpdateStibpPairing((_KPROCESS *)a1);
    v31 = v14->BpbRetpolineExitSpecCtrl & 3;
    CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = v31 | CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl & 0xFFFC;
    if ( (v29 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState & 1) != 0 )
    {
      v32 = v31 != 0;
    }
    else
    {
      v32 = (*((_BYTE *)&CurrentPrcb->2 + 14) & 3) != 0;
    }
    v33 = 1;
    LOWORD(PairPrcb) = v32 ? 2 : 0;
    v28 = (unsigned __int16)PairPrcb | v26 & 0xFFFC;
    if ( !v46 )
    {
      LOWORD(PairPrcb) = 2;
      _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
    }
    goto LABEL_148;
  }
  if ( !v47 )
  {
LABEL_146:
    updated = 0;
    goto LABEL_147;
  }
  _m_prefetchw((char *)&CurrentPrcb->2 + 20);
  PairRegister = CurrentPrcb->PairRegister;
  do
  {
    v35 = PairRegister;
    PairRegister = _InterlockedCompareExchange16(&CurrentPrcb->PairRegister, PairRegister | 0x100, PairRegister);
  }
  while ( v35 != PairRegister );
  v36 = PairRegister & 1;
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    if ( (v14->BpbRetpolineExitSpecCtrl & 3) == 0 )
    {
      v14->BpbRetpolineExitSpecCtrl |= 2u;
    }
    LOWORD(PairPrcb) = CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl;
    if ( ((unsigned __int8)PairPrcb & 3) == 0 )
    {
      LOWORD(PairPrcb) = (unsigned __int16)PairPrcb | 2;
      CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = (unsigned __int16)PairPrcb;
    }
    v28 = v26;
    if ( (CurrentPrcb->BpbRetpolineState & 1) == 0 )
    {
      goto LABEL_145;
    }
  }
  else
  {
    LOWORD(PairPrcb) = CurrentPrcb->BpbKernelSpecCtrl;
    if ( ((unsigned __int8)PairPrcb & 3) == 0 )
    {
      LOWORD(PairPrcb) = (unsigned __int16)PairPrcb | 2;
      CurrentPrcb->BpbKernelSpecCtrl = (unsigned __int16)PairPrcb;
    }
    v28 = v26;
  }
  if ( (v26 & 3) == 0 )
  {
    v28 |= 2u;
  }
LABEL_145:
  _InterlockedOr16(&CurrentPrcb->PairRegister, 2u);
  updated = v36;
LABEL_147:
  v33 = v45;
LABEL_148:
  if ( v28 != CurrentPrcb->BpbCurrentSpecCtrl )
  {
    CurrentPrcb->BpbCurrentSpecCtrl = v28;
    LOWORD(PairPrcb) = v28;
    __writemsr(0x48u, v28);
  }
  if ( v33 )
  {
    CurrentPrcb->BpbRetpolineState |= 2u;
  }
  _mm_lfence();
  v37 = KeGetCurrentPrcb();
  v38 = v37->SchedulerAssist;
  if ( v38 )
  {
    _m_prefetchw(v38);
    LODWORD(PairPrcb) = *v38;
    do
    {
      v39 = (int)PairPrcb;
      LODWORD(PairPrcb) = _InterlockedCompareExchange(
                            v38,
                            (unsigned int)PairPrcb & 0xFFDFFFFF,
                            (signed __int32)PairPrcb);
    }
    while ( v39 != (_DWORD)PairPrcb );
    if ( ((unsigned int)PairPrcb & 0x200000) != 0 )
    {
      LOWORD(PairPrcb) = KiRemoveSystemWorkPriorityKick(v37);
    }
  }
  _enable();
  if ( updated )
  {
    LOWORD(PairPrcb) = KiSynchronizeStibpPairing((__int64)CurrentPrcb);
  }
  return (__int16)PairPrcb;
}
