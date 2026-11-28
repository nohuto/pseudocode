/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC
 * Callers:
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0067164 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfScaleLogSize @ 0x1C01994F0 (TxfScaleLogSize.c)
 */

__int64 __fastcall TxfConvertRmPoliciesToClfsPolicies(__int64 a1, __int64 a2, int *a3)
{
  unsigned __int32 v6; // ebx
  unsigned __int64 v7; // rcx
  NTSTATUS v8; // eax
  unsigned int v9; // ecx
  ULONG v10; // eax
  NTSTATUS v11; // eax
  unsigned int v12; // ecx
  ULONG v13; // eax
  NTSTATUS v14; // eax
  int v15; // ecx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  ULONG v23; // eax
  unsigned int v24; // ecx
  __int16 v25; // ax
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // edx
  __int16 *v33; // r8
  ULONG *p_RelativeGrowthPercentage; // rdx
  int *v35; // rcx
  int *v36; // rax
  __int16 v38; // [rsp+94h] [rbp-A4h] BYREF
  unsigned int v39; // [rsp+98h] [rbp-A0h] BYREF
  ULONG RelativeGrowthPercentage; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v41; // [rsp+A0h] [rbp-98h] BYREF
  int v42; // [rsp+A4h] [rbp-94h] BYREF
  __int64 v43[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-80h]
  int *v45; // [rsp+C0h] [rbp-78h]
  __int64 v46; // [rsp+C8h] [rbp-70h]
  int *v47; // [rsp+D0h] [rbp-68h]
  struct _CLFS_MGMT_POLICY Policy; // [rsp+D8h] [rbp-60h] BYREF

  v43[1] = a1;
  v46 = a2;
  v47 = a3;
  v45 = a3;
  v39 = 10485760;
  v43[0] = 20LL;
  v6 = TxfScaleLogSize(a2, a1, &v39, v43);
  if ( v6 )
    return v6;
  LODWORD(v7) = v39;
  v44 = v39;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v16 = 2648009;
      goto LABEL_33;
    }
    v44 = *((_QWORD *)a3 + 1);
  }
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = (unsigned int)v7;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v8 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v8 == -1072037868 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v6 = v8;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v8 >= 0xFFFFFFED
      || v8 == -1073741802
      || v8 == -1073741807
      || (unsigned int)(v8 + 2147483643) <= 1
      || v8 == -1073741608 )
    {
      goto LABEL_47;
    }
    v17 = 2648038;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v17);
    goto LABEL_47;
  }
  v42 = -1;
  if ( (*a3 & 1) != 0 )
  {
    v9 = a3[5];
    if ( v9 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v16 = 2648059;
      goto LABEL_33;
    }
    v42 = a3[5];
  }
  else
  {
    v9 = -1;
    if ( (*a3 & 0x40) != 0 )
    {
      v42 = 0;
      v9 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
  if ( v9 == -1 )
  {
    v10 = v43[0];
  }
  else
  {
    v10 = v42;
    if ( !v9 )
      v10 = -1;
  }
  Policy.PolicyParameters.MaximumSize.Containers = v10;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v11 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v11 == -1072037868 )
    v11 = 0;
  if ( v11 < 0 )
  {
    v6 = v11;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v11 >= 0xFFFFFFED
      || v11 == -1073741802
      || v11 == -1073741807
      || (unsigned int)(v11 + 2147483643) <= 1
      || v11 == -1073741608 )
    {
      goto LABEL_47;
    }
    v17 = 2648119;
    goto LABEL_46;
  }
  v41 = -1;
  if ( (*a3 & 2) != 0 )
  {
    v12 = a3[4];
    if ( v12 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v16 = 2648140;
      goto LABEL_33;
    }
    v41 = a3[4];
  }
  else
  {
    v12 = -1;
    if ( (*a3 & 0x80u) != 0 )
    {
      v41 = 0;
      v12 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
  v13 = 2;
  if ( v12 != -1 )
    v13 = v41;
  Policy.PolicyParameters.MaximumSize.Containers = v13;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v14 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v14 == -1072037868 )
    v14 = 0;
  if ( v14 < 0 )
  {
    v6 = v14;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v14 >= 0xFFFFFFED
      || v14 == -1073741802
      || v14 == -1073741807
      || (unsigned int)(v14 + 2147483643) <= 1
      || v14 == -1073741608 )
    {
      goto LABEL_47;
    }
    v17 = 2648200;
    goto LABEL_46;
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
  if ( (*a3 & 8) != 0 )
  {
    v23 = a3[6];
    Policy.PolicyParameters.MaximumSize.Containers = v23;
  }
  else
  {
    if ( (*a3 & 0x10) == 0 )
    {
      Policy.PolicyParameters.MaximumSize.Containers = 2;
      RelativeGrowthPercentage = -1;
      goto LABEL_25;
    }
    Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a3[6];
    RelativeGrowthPercentage = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage;
    v23 = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage | 0x80000000;
  }
  RelativeGrowthPercentage = v23;
LABEL_25:
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) == 0 )
  {
    v38 = -1;
    if ( (*a3 & 0x20) != 0 )
    {
      v24 = a3[7];
      v25 = -1;
      if ( v24 <= 0x64 )
      {
        v25 = a3[7];
        v38 = v25;
      }
      if ( v25 != -1 )
      {
        Policy.PolicyFlags = 0;
        Policy.Version = 1;
        Policy.LengthInBytes = 24;
        Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
        Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v24;
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v6 == -1072037868 )
          v6 = 0;
        if ( (v6 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v6 < 0xFFFFFFED
            && v6 != -1073741802
            && v6 != -1073741807
            && v6 + 2147483643 > 1
            && v6 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v6, 0x2868EDu);
          }
          if ( v6 == -1073741801
            || (v26 = v6 + 1073741697, (unsigned int)v26 <= 0x22) && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v6 == -1072037845
                 || v6 == -1073741202
                 || v6 == -1073741435
                 || v6 == -1073741496
                 || (v28 = v6 + 1073741667, (unsigned int)v28 <= 0x23) && (v29 = 0x800000041LL, _bittest64(&v29, v28))
                 || v6 + 1073741811 <= 0x15 && (v30 = 2097219, _bittest(&v30, v6 + 1073741811))
                 || v6 == -2147483626
                 || v6 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          return v6;
        }
      }
    }
    v15 = *a3;
    if ( (*a3 & 0x800) == 0 )
      return v6;
    v39 = 0;
    LODWORD(v43[0]) = 0;
    if ( (v15 & 0x3000) != 0x3000 )
    {
      v31 = 0;
      v32 = 0;
      if ( (v15 & 0x1000) != 0 )
      {
        v39 = 4;
        LODWORD(v43[0]) = 8;
        v31 = 4;
        v32 = 8;
      }
      if ( (v15 & 0x2000) != 0 )
      {
        v39 = v31 | 8;
        LODWORD(v43[0]) = v32 | 4;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
      v33 = &v38;
      if ( v38 == -1 )
        v33 = 0LL;
      p_RelativeGrowthPercentage = &RelativeGrowthPercentage;
      if ( RelativeGrowthPercentage == -1 )
        p_RelativeGrowthPercentage = 0LL;
      v35 = &v41;
      if ( v41 == -1 )
        v35 = 0LL;
      v36 = &v42;
      if ( v42 == -1 )
        v36 = 0LL;
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(a2 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        v36,
        v35,
        p_RelativeGrowthPercentage,
        v33,
        (_WORD *)(((unsigned __int64)v45 + 38) & -(__int64)((*a3 & 0x400) != 0)),
        &v39,
        v43);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      v6 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      return v6;
    }
    v6 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v6;
    v16 = 2648322;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
    return v6;
  }
  if ( NtfsStatusDebugFlags
    && v6 < 0xFFFFFFED
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != -1073741608 )
  {
    v17 = 2648247;
    goto LABEL_46;
  }
LABEL_47:
  if ( v6 == -1073741801
    || (v18 = v6 + 1073741697, (unsigned int)v18 <= 0x22) && (v19 = 0x408000001LL, _bittest64(&v19, v18)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v6 == -1072037845
         || v6 == -1073741202
         || v6 == -1073741435
         || v6 == -1073741496
         || (v20 = v6 + 1073741667, (unsigned int)v20 <= 0x23) && (v21 = 0x800000041LL, _bittest64(&v21, v20))
         || v6 + 1073741811 <= 0x15 && (v22 = 2097219, _bittest(&v22, v6 + 1073741811))
         || v6 == -2147483626
         || v6 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return v6;
}
