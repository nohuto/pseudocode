/*
 * XREFs of KiOptimizeSpecCtrlSettingsWorker
 * Callers:
 *     <none>
 * Callees:
 *     HvlIsCoreSharingPossible
 *     HvlIsStibpPairingRecommended
 *     KeExitRetpoline
 *     KeGetPrcb
 *     KeYieldProcessorEx
 *     KiDetectAmdNonArchSsbdSupport
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsBranchConfusionPresent
 *     KiIsRfdsMitigationDesired
 *     KiIsRfdsMitigationSupported
 *     KiIsSrsoMitigationDesired
 *     KiIsSrsoMitigationSupported
 *     KiIsTsaMitigationDesired
 *     KiIsTsaMitigationSupported
 *     KiSetVirtualMitigationControl
 *     KiUpdateSpeculationControl
 */

ULONG_PTR __fastcall KiOptimizeSpecCtrlSettingsWorker(ULONG_PTR Argument)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int64 CoreProcessorSet; // rdx
  unsigned __int64 v4; // r11
  __int16 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  signed __int32 v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned __int16 v11; // ax
  signed __int32 v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // eax
  int v15; // r9d
  unsigned __int64 v16; // r8
  char v17; // cl
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  signed __int32 v24; // eax
  unsigned int v25; // edi
  unsigned __int16 BpbKernelSpecCtrl; // ax
  unsigned int v27; // eax
  int v29; // [rsp+70h] [rbp+8h] BYREF
  int v30; // [rsp+78h] [rbp+10h] BYREF
  int v31; // [rsp+80h] [rbp+18h]
  int v32; // [rsp+88h] [rbp+20h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  CoreProcessorSet = CurrentPrcb->CoreProcessorSet;
  if ( ((CoreProcessorSet - 1) & CoreProcessorSet) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 2uLL);
  }
  if ( HvlHypervisorConnected && HvlIsCoreSharingPossible() )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 2uLL);
  }
  if ( (KiFeatureSettings & 0x80u) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x10000000000uLL);
  }
  if ( CurrentPrcb->CpuVendor == 1 )
  {
    KiDetectAmdNonArchSsbdSupport((__int64)CurrentPrcb, (__int64 *)&KiSpeculationFeatures);
  }
  v4 = 0x4000000000LL;
  v5 = 256;
  if ( (KiSpeculationFeatures & 0x80) != 0 && (KiSpeculationFeatures & 0x100) == 0 )
  {
    if ( (KiFeatureSettings & 8) != 0 )
    {
      goto LABEL_16;
    }
    if ( (KiFeatureSettings & 0x10) == 0 )
    {
      goto LABEL_17;
    }
    if ( KiSsbdMsr != 72 )
    {
LABEL_16:
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x4000000000uLL);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x8000000000uLL);
    }
  }
LABEL_17:
  if ( (KiSpeculationFeatures & 4) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x800000000uLL);
  }
  if ( (KiFeatureSettings & 4) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x400000000uLL);
  }
  else if ( (KiFeatureSettings & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x400000000uLL);
    if ( HvlHypervisorConnected )
    {
      if ( (HvlpFlags & 2) != 0 && HvlIsCoreSharingPossible() && (KiSpeculationFeatures & 0x40) != 0 )
      {
        CurrentPrcb->BpbKernelSpecCtrl = 2;
        CurrentPrcb->BpbUserSpecCtrl = 2;
        CurrentPrcb->BpbRetpolineExitSpecCtrl = 2;
      }
    }
  }
  v6 = 0x8000000000000LL;
  if ( (KiSpeculationFeatures & 0x800000) != 0 )
  {
    if ( !(unsigned int)KiIsRfdsMitigationSupported(0x8000000000000LL, &KiSpeculationFeatures) )
    {
      v7 = 0x4000000000000LL;
LABEL_32:
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v7);
      goto LABEL_35;
    }
    if ( !KiIsRfdsMitigationDesired() )
    {
      v7 = 0x2000000000000LL;
      goto LABEL_32;
    }
    if ( !KiKvaShadow )
    {
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v6);
    }
  }
LABEL_35:
  if ( ((unsigned __int64)KiSpeculationFeatures & v6) != 0 )
  {
    CurrentPrcb->BpbState |= v5;
    CurrentPrcb->VerwSelector = 24;
  }
  if ( Argument )
  {
    v8 = _InterlockedDecrement((volatile signed __int32 *)Argument);
    v9 = ~v8 & 0x80000000;
    if ( (v8 & 0x7FFFFFFF) != 0 )
    {
      v10 = *(_DWORD *)Argument & 0x80000000;
      v29 = 0;
      if ( v10 != v9 )
      {
        do
        {
          KeYieldProcessorEx(&v29);
        }
        while ( (*(_DWORD *)Argument & 0x80000000) != v9 );
        v4 = 0x4000000000LL;
      }
    }
    else
    {
      *(_DWORD *)Argument = *(_DWORD *)(Argument + 4) | v9;
    }
  }
  if ( (KiSpeculationFeatures & 0x400000000LL) != 0 || (KiSpeculationFeatures & 0x800000000LL) != 0 )
  {
    if ( (KiSpeculationFeatures & 0x8000000000LL) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v4);
      _InterlockedAnd64((volatile signed __int64 *)&KiSpeculationFeatures, 0xFFFFFF7FFFFFFFFFuLL);
    }
    if ( ((unsigned __int64)KiSpeculationFeatures & v4) != 0 )
    {
      BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
      if ( KiSsbdMsr == 72 )
      {
        BpbKernelSpecCtrl |= 4u;
      }
      CurrentPrcb->BpbKernelSpecCtrl = BpbKernelSpecCtrl;
      CurrentPrcb->BpbUserSpecCtrl = BpbKernelSpecCtrl;
    }
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x1000000000uLL);
    CurrentPrcb->BpbFeatures |= 2u;
    if ( (KiSpeculationFeatures & 1) == 0 )
    {
      goto LABEL_83;
    }
    v6 = 1LL;
    if ( (KiSpeculationFeatures & 0x4000) != 0 )
    {
      v6 = 3LL;
    }
    CurrentPrcb->BpbKernelSpecCtrl = v6;
    CurrentPrcb->BpbUserSpecCtrl = v6;
    CurrentPrcb->BpbRetpolineExitSpecCtrl = v6;
    if ( ((unsigned __int64)KiSpeculationFeatures & v4) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0 )
    {
      v11 = CurrentPrcb->BpbKernelSpecCtrl;
      if ( KiSsbdMsr == 72 )
      {
        v11 |= 4u;
      }
      CurrentPrcb->BpbKernelSpecCtrl = v11;
      CurrentPrcb->BpbUserSpecCtrl = v11;
      CurrentPrcb->BpbRetpolineExitSpecCtrl = v11;
    }
    CurrentPrcb->BpbNmiSpecCtrl = 1;
    if ( (((unsigned __int64)KiSpeculationFeatures & v4) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0)
      && KiSsbdMsr == 72 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 4u;
    }
    if ( (KiSpeculationFeatures & 0x4000) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 2u;
    }
    if ( (KiSpeculationFeatures & 0x2000) != 0 )
    {
      CurrentPrcb->BpbNmiSpecCtrl |= 0x80u;
    }
    if ( (KiSpeculationFeatures & 0x10000) != 0 )
    {
      if ( (KiFeatureSettings & 0x800000) != 0 )
      {
        if ( BYTE12(KiSpeculationFeatures) )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x80000000000000uLL);
          CurrentPrcb->BpbFeatures ^= (CurrentPrcb->BpbFeatures ^ (16 * BYTE12(KiSpeculationFeatures))) & 0x30;
        }
        else if ( (KiSpeculationFeatures & 0x20000) != 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x40000000000000uLL);
          CurrentPrcb->BpbKernelSpecCtrl |= 0x400u;
          CurrentPrcb->BpbRetpolineExitSpecCtrl |= 0x400u;
          CurrentPrcb->BpbUserSpecCtrl |= 0x400u;
          CurrentPrcb->BpbNmiSpecCtrl |= 0x400u;
        }
        else
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x20000000000000uLL);
        }
      }
      else
      {
        _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x10000000000000uLL);
      }
    }
    if ( (KiSpeculationFeatures & 0x8000000000LL) != 0 )
    {
LABEL_83:
      if ( (KiSpeculationFeatures & 0x10) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl = 1;
      }
      else if ( (KiSpeculationFeatures & 0x40) != 0 && (KiSpeculationFeatures & 2) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl = 2;
      }
      if ( (KiSpeculationFeatures & 0x4000) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 2u;
      }
      if ( (KiSpeculationFeatures & 0x2000) != 0 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 0x80u;
      }
      if ( (((unsigned __int64)KiSpeculationFeatures & v4) != 0 || (KiSpeculationFeatures & 0x8000000000LL) != 0)
        && KiSsbdMsr == 72 )
      {
        CurrentPrcb->BpbNmiSpecCtrl |= 4u;
      }
      if ( (KiSpeculationFeatures & 1) == 0 )
      {
        if ( CurrentPrcb->CpuVendor == 1 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x100000000000000uLL);
        }
        if ( Argument )
        {
          v12 = _InterlockedDecrement((volatile signed __int32 *)Argument);
          v13 = ~v12 & 0x80000000;
          if ( (v12 & 0x7FFFFFFF) != 0 )
          {
            v14 = *(_DWORD *)Argument & 0x80000000;
            v30 = 0;
            while ( v14 != v13 )
            {
              KeYieldProcessorEx(&v30);
              v14 = *(_DWORD *)Argument & 0x80000000;
            }
          }
          else
          {
            *(_DWORD *)Argument = *(_DWORD *)(Argument + 4) | v13;
          }
        }
        if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
        {
          CurrentPrcb->BpbRetpolineState |= 4u;
          KeExitRetpoline(v6, CoreProcessorSet);
        }
        if ( (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x4000) == 0
          && !HvlHypervisorConnected
          && ((KiSpeculationFeatures & 0x10) != 0 || (KiSpeculationFeatures & 0x40) != 0) )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x200000000uLL);
          CurrentPrcb->BpbFeatures |= 1u;
        }
        v15 = 0;
        if ( (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x40) != 0
          && (KiSpeculationFeatures & 0x10) != 0
          && (KiSpeculationFeatures & 0x4000) == 0
          && (KiSpeculationFeatures & 0x10000000000LL) == 0 )
        {
          v16 = CurrentPrcb->CoreProcessorSet;
          if ( (0x101010101010101LL
              * ((((v16 - ((v16 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                + (((v16 - ((v16 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                + ((((v16 - ((v16 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                  + (((v16 - ((v16 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 56 == 2
            && (!HvlHypervisorConnected
             || !HvlIsCoreSharingPossible()
             || (HvlpFlags & 2) != 0 && HvlIsStibpPairingRecommended()) )
          {
            v17 = CurrentPrcb->GroupIndex + 1;
            _BitScanForward64(&v18, __ROR8__(v16, v17));
            v31 = v18;
            CurrentPrcb->PairPrcb = (_KPRCB *)KeGetPrcb(KiProcessorNumberToIndexMappingTable[64 * CurrentPrcb->Group
                                                                                           + (((unsigned __int8)v18 + v17) & 0x3F)]);
            v15 = 1;
            CurrentPrcb->PairRegister = 6;
          }
        }
        if ( (KiFeatureSettings & 0x20) != 0 && (KiSpeculationFeatures & 2) != 0 && (KiSpeculationFeatures & 0x40) != 0
          || (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x40) != 0
          && !v15
          && (KiSpeculationFeatures & 0x10000000000LL) == 0
          && HvlHypervisorConnected
          && HvlIsCoreSharingPossible() )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x100000000uLL);
        }
        if ( (KiSpeculationFeatures & 2) != 0
          && (KiSpeculationFeatures & 0x40) != 0
          && (KiSpeculationFeatures & 0x4000) != 0
          && !v15
          && (KiSpeculationFeatures & 0x10000000000LL) == 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x80000000000uLL);
        }
        if ( CurrentPrcb->CpuVendor == 1 && (KiSpeculationFeatures & 0x10) == 0 && (KiFeatureSettings & 0x40) == 0 )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x2000000000uLL);
LABEL_131:
          v4 = 0x4000000000LL;
          goto LABEL_173;
        }
        if ( (unsigned int)KiIsBranchConfusionPresent((__int64)CurrentPrcb) )
        {
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x8000uLL);
          if ( (unsigned int)KiIsBranchConfusionMitigationDesired((__int64)CurrentPrcb, &KiSpeculationFeatures) )
          {
            if ( KiIsBranchConfusionMitigationSupported((__int64)CurrentPrcb, &KiSpeculationFeatures) )
            {
              goto LABEL_138;
            }
            v20 = 0x200000000000LL;
          }
          else
          {
            v20 = 0x100000000000LL;
          }
          _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v20);
        }
LABEL_138:
        if ( (KiSpeculationFeatures & 0x2000000) == 0 )
        {
          goto LABEL_145;
        }
        if ( (unsigned int)KiIsTsaMitigationDesired() )
        {
          if ( KiIsTsaMitigationSupported((__int64)CurrentPrcb) )
          {
            CurrentPrcb->BpbFeatures |= 0x40u;
LABEL_145:
            if ( (KiSpeculationFeatures & 0x200000) == 0 )
            {
              goto LABEL_151;
            }
            if ( (unsigned int)KiIsSrsoMitigationSupported(v19, &KiSpeculationFeatures) )
            {
              if ( (unsigned int)KiIsSrsoMitigationDesired((__int64)CurrentPrcb, &KiSpeculationFeatures) )
              {
                goto LABEL_151;
              }
              v22 = 0x800000000000LL;
            }
            else
            {
              v22 = 0x1000000000000LL;
            }
            _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v22);
LABEL_151:
            if ( (KiSpeculationFeatures & 0x10000) != 0 )
            {
              if ( (KiFeatureSettings & 0x800000) == 0 )
              {
                v23 = 0x10000000000000LL;
LABEL_159:
                _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v23);
                goto LABEL_160;
              }
              if ( BYTE12(KiSpeculationFeatures) )
              {
                _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x80000000000000uLL);
                CurrentPrcb->BpbFeatures ^= (CurrentPrcb->BpbFeatures ^ (16 * BYTE12(KiSpeculationFeatures))) & 0x30;
              }
              else
              {
                if ( (KiSpeculationFeatures & 0x20000) == 0 )
                {
                  v23 = 0x20000000000000LL;
                  goto LABEL_159;
                }
                _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, 0x40000000000000uLL);
                CurrentPrcb->BpbKernelSpecCtrl |= 0x400u;
                CurrentPrcb->BpbRetpolineExitSpecCtrl |= 0x400u;
                CurrentPrcb->BpbUserSpecCtrl |= 0x400u;
                CurrentPrcb->BpbNmiSpecCtrl |= 0x400u;
              }
            }
LABEL_160:
            if ( Argument )
            {
              v24 = _InterlockedDecrement((volatile signed __int32 *)Argument);
              v25 = ~v24 & 0x80000000;
              if ( (v24 & 0x7FFFFFFF) != 0 )
              {
                v32 = 0;
                while ( (*(_DWORD *)Argument & 0x80000000) != v25 )
                {
                  KeYieldProcessorEx(&v32);
                }
              }
              else
              {
                *(_DWORD *)Argument = *(_DWORD *)(Argument + 4) | v25;
              }
            }
            KiUpdateSpeculationControl((__int64)KeGetCurrentThread()->ApcState.Process);
            goto LABEL_131;
          }
          v21 = 0x400000000000000LL;
        }
        else
        {
          v21 = 0x200000000000000LL;
        }
        _InterlockedOr64((volatile signed __int64 *)&KiSpeculationFeatures, v21);
        goto LABEL_145;
      }
    }
  }
LABEL_173:
  v27 = CurrentPrcb->BpbKernelSpecCtrl;
  CurrentPrcb->BpbCurrentSpecCtrl = v27;
  if ( (_WORD)v27 )
  {
    __writemsr(0x48u, v27);
  }
  if ( ((unsigned __int64)KiSpeculationFeatures & v4) != 0 && KiSsbdMsr != 72 )
  {
    __writemsr(KiSsbdMsr, KiSsbdBit | __readmsr(KiSsbdMsr));
  }
  KiSetVirtualMitigationControl((__int64)CurrentPrcb);
  return 0LL;
}
