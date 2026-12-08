/*
 * XREFs of KiDetectHardwareSpecControlFeatures
 * Callers:
 *     KiDetermineRetpolineEnablement
 *     KiIsKvaShadowNeededForBranchConfusion
 *     KiIsKvaShadowNeededForTsa
 *     KiSetHardwareSpeculationControlFeatures
 * Callees:
 *     __security_check_cookie
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     KiIsBranchConfusionPresent
 *     KiIsRfdsPresent
 *     KiIsSrsoPresent
 *     KiIsTsaPresent
 */

char *__fastcall KiDetectHardwareSpecControlFeatures(struct _KPRCB *a1, char a2, __int64 a3, char *a4, __int64 a5)
{
  int v5; // r15d
  char CpuType; // r13
  char v9; // r14
  bool IsAnyHypervisorPresent; // r9
  __int64 v11; // rdi
  int v22; // r8d
  unsigned __int64 v23; // rax
  char v24; // cl
  int v35; // ecx
  __int64 v36; // rcx
  unsigned int ProcessorFlags; // ecx
  char v38; // bl
  unsigned __int8 CpuModel; // cl
  unsigned __int8 CpuStepping; // al
  unsigned __int8 v41; // al
  __int64 v42; // rcx
  __int64 v43; // rdi
  char *result; // rax
  char v45; // [rsp+20h] [rbp-60h]
  char v46; // [rsp+21h] [rbp-5Fh]
  unsigned __int8 CpuVendor; // [rsp+22h] [rbp-5Eh]
  __int128 v48; // [rsp+28h] [rbp-58h]
  __int128 v51; // [rsp+50h] [rbp-30h] BYREF
  __int128 v52; // [rsp+60h] [rbp-20h] BYREF

  CpuType = a1->CpuType;
  LOBYTE(v5) = a1->CpuModel;
  v45 = 0;
  v48 = 0LL;
  CpuVendor = a1->CpuVendor;
  v9 = 0;
  v51 = 0LL;
  DWORD2(v48) = 72;
  v52 = 0LL;
  v46 = 1;
  if ( HviIsHypervisorMicrosoftCompatible() )
  {
    HviGetEnlightenmentInformation(&v52);
    v51 = 0LL;
    HviGetHypervisorFeatures(&v51);
    if ( (v51 & 0x100000000000LL) == 0 || (v52 & 0x1000) != 0 )
    {
      IsAnyHypervisorPresent = 1;
    }
    else
    {
      IsAnyHypervisorPresent = 0;
      v46 = 0;
    }
  }
  else
  {
    IsAnyHypervisorPresent = HviIsAnyHypervisorPresent();
    v46 = IsAnyHypervisorPresent;
  }
  v11 = v48;
  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 7 )
  {
    v22 = 0;
  }
  else
  {
    _RAX = 7LL;
    __asm { cpuid }
    v22 = _RDX;
    if ( (_RDX & 0x20000000) != 0 )
    {
      v23 = __readmsr(0x10Au);
      if ( (v23 & 2) != 0 )
      {
        v24 = 1;
        v11 = v48 | 0x201;
        v9 = 1;
        *(_QWORD *)&v48 = v48 | 0x201;
      }
      else
      {
        v24 = 0;
      }
      v45 = v24;
      if ( (v23 & 0x10) != 0 )
      {
        v11 |= 0x100uLL;
        v9 = 1;
        *(_QWORD *)&v48 = v11;
      }
      if ( (v23 & 4) != 0 )
      {
        v11 |= 0x200uLL;
        v45 = v24;
        *(_QWORD *)&v48 = v11;
        v9 = 1;
      }
    }
  }
  if ( CpuVendor == 1 )
  {
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX < 0x80000008 )
    {
      LODWORD(_RBX) = 0;
    }
    else
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
    }
    if ( (_RBX & 0x1000) != 0 )
    {
      v11 |= 4uLL;
      v9 = 1;
      *(_QWORD *)&v48 = v11;
    }
    if ( (_RBX & 0x4000) != 0 )
    {
      v11 |= 0x10uLL;
      v9 = 1;
      *(_QWORD *)&v48 = v11;
    }
    if ( (_RBX & 0x8000) != 0 )
    {
      v11 |= 0x40uLL;
      v9 = 1;
      *(_QWORD *)&v48 = v11;
    }
    if ( (_RBX & 0x1000000) != 0 )
    {
      v11 |= 0x80uLL;
      *(_QWORD *)&v48 = v11;
    }
    if ( (_RBX & 0x4000000) != 0 )
    {
      v11 |= 0x180uLL;
      *(_QWORD *)&v48 = v11;
    }
    if ( (v48 & 0x80u) != 0LL )
    {
      goto LABEL_39;
    }
  }
  else
  {
    if ( (v22 & 0x4000000) != 0 )
    {
      v11 |= 0x14uLL;
      v9 = 1;
      *(_QWORD *)&v48 = v11;
    }
    if ( (v22 & 0x8000000) != 0 )
    {
      v11 |= 0x44uLL;
      v9 = 1;
      *(_QWORD *)&v48 = v11;
    }
    if ( v22 < 0 )
    {
      v11 |= 0x80uLL;
      *(_QWORD *)&v48 = v11;
LABEL_39:
      v9 = 1;
    }
  }
  if ( (a2 & 1) != 0 || KiKvaShadowMode == 1 )
  {
    v11 |= 0x20uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( CpuVendor == 2 && CpuType == 6 )
  {
    if ( (unsigned __int8)(v5 - 78) <= 0x19u && (v35 = 50397313, _bittest(&v35, v5 - 78))
      || (_BYTE)v5 == 0x8E
      || (_BYTE)v5 == 0x9E )
    {
      v11 |= 0x200uLL;
      *(_QWORD *)&v48 = v11;
    }
    if ( (unsigned __int8)(v5 - 55) <= 0x37u && (v36 = 0x80404800680001LL, _bittest64(&v36, (unsigned int)(v5 - 55)))
      || (_BYTE)v5 == 117 )
    {
      v11 |= 0x200uLL;
      *(_QWORD *)&v48 = v11;
    }
  }
  if ( (v48 & 0x14) != 0x14 )
  {
    v38 = v45;
    goto LABEL_72;
  }
  if ( IsAnyHypervisorPresent && (KiFeatureSettings & 0x8000) == 0 )
  {
    goto LABEL_68;
  }
  ProcessorFlags = a1->ProcessorFlags;
  if ( (ProcessorFlags & 2) != 0 )
  {
    v11 |= 0x400uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( (ProcessorFlags & 4) != 0 )
  {
    v11 |= 0x800uLL;
    *(_QWORD *)&v48 = v11;
    if ( (KiFeatureSettings & 0x4000) != 0 )
    {
      v11 |= 1uLL;
      *(_QWORD *)&v48 = v11;
    }
  }
  if ( CpuVendor == 2 )
  {
    v38 = v45;
    if ( !IsAnyHypervisorPresent && !v45 || (ProcessorFlags & 3) != 0 )
    {
      v11 |= 0x1000uLL;
LABEL_67:
      *(_QWORD *)&v48 = v11;
    }
  }
  else
  {
LABEL_68:
    v38 = v45;
    if ( CpuVendor == 1 )
    {
      v11 |= 0x1000uLL;
      *(_QWORD *)&v48 = v11;
      if ( (v11 & 0x40) != 0 )
      {
        v11 |= 0x4000uLL;
        goto LABEL_67;
      }
    }
  }
LABEL_72:
  if ( (KeFeatureBits2 & 0x20000) != 0 && (KiFeatureSettings & 0x400000) == 0 )
  {
    v11 |= 0x2000uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( (unsigned int)KiIsBranchConfusionPresent(a1) )
  {
    v11 |= 0x8000uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( (unsigned int)KiIsTsaPresent(a1) )
  {
    v11 |= 0x2000000uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( CpuVendor != 1 || (KeFeatureBits2 & 0x2000000) != 0 )
  {
    v11 |= 8uLL;
    *(_QWORD *)&v48 = v11;
  }
  BYTE12(v48) = 0;
  if ( CpuVendor == 2 )
  {
    if ( (KeFeatureBits2 & 0x4000000) == 0 && (v46 || v38) )
    {
      v11 |= 0x10000uLL;
      *(_QWORD *)&v48 = v11;
    }
    if ( (v11 & 0x10000) != 0 )
    {
      if ( (KeFeatureBits2 & 0x8000000) != 0 )
      {
        v11 |= 0x20000uLL;
        *(_QWORD *)&v48 = v11;
      }
      if ( KiTsxSupported )
      {
        BYTE12(v48) = 3;
      }
      else if ( (KeFeatureBits2 & 0x8000000) != 0
             || a1->CpuType == 6
             && ((CpuModel = a1->CpuModel, CpuModel == 0x97)
              && ((CpuStepping = a1->CpuStepping, CpuStepping == 2) || CpuStepping == 5)
              || CpuModel == 0x9A && ((v41 = a1->CpuStepping, v41 == 3) || v41 == 4))
             || (BYTE12(v48) = 1, v46) )
      {
        BYTE12(v48) = 2;
      }
    }
  }
  if ( (KiFeatureSettings & 0x10000) != 0 )
  {
    v11 &= 0xFFFFFFFFFFFFF7FEuLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( KiIsSrsoPresent((__int64)a1) )
  {
    v11 |= 0x200000uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( CpuVendor == 1 )
  {
    v11 |= 0x400000uLL;
    *(_QWORD *)&v48 = v11;
  }
  if ( KiIsRfdsPresent(v42) )
  {
    v43 = v11 | 0x800000;
    *(_QWORD *)&v48 = v43;
    if ( _bittest64((const signed __int64 *)&KeFeatureBits2, 0x24u) )
    {
      *(_QWORD *)&v48 = v43 | 0x1000000;
    }
  }
  *(_OWORD *)a3 = v48;
  *(_QWORD *)(a3 + 16) = 4LL;
  result = a4;
  if ( a4 )
  {
    *a4 = v9;
  }
  return result;
}
