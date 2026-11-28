/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AFBC
 * Callers:
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C006A498 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     TxfScaleLogSize @ 0x1C019B978 (TxfScaleLogSize.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfConvertRmPoliciesToClfsPolicies(__int64 a1, __int64 a2, int *a3)
{
  unsigned __int32 v6; // ebx
  unsigned __int64 v7; // rcx
  _DWORD *v8; // r14
  NTSTATUS v9; // eax
  unsigned int v10; // ecx
  ULONG v11; // eax
  NTSTATUS v12; // eax
  unsigned int v13; // ecx
  ULONG v14; // eax
  NTSTATUS v15; // eax
  int v16; // ecx
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  ULONG v24; // eax
  unsigned int v25; // ecx
  __int16 v26; // ax
  int v27; // eax
  int v28; // edx
  __int16 *v29; // r8
  ULONG *p_RelativeGrowthPercentage; // rdx
  int *v31; // rcx
  int *v32; // rax
  __int16 v34; // [rsp+94h] [rbp-A4h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-A0h] BYREF
  ULONG RelativeGrowthPercentage; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v37; // [rsp+A0h] [rbp-98h] BYREF
  int v38; // [rsp+A4h] [rbp-94h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-88h]
  __int64 v41; // [rsp+B8h] [rbp-80h]
  int *v42; // [rsp+C0h] [rbp-78h]
  __int64 v43; // [rsp+C8h] [rbp-70h]
  int *v44; // [rsp+D0h] [rbp-68h]
  struct _CLFS_MGMT_POLICY Policy; // [rsp+D8h] [rbp-60h] BYREF

  v41 = a1;
  v43 = a2;
  v44 = a3;
  v42 = a3;
  v35 = 10485760;
  v39 = 20LL;
  v6 = TxfScaleLogSize(a2, a1, &v35, &v39);
  if ( v6 )
    return v6;
  LODWORD(v7) = v35;
  v40 = v35;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v17 = 2648010;
      goto LABEL_33;
    }
    v40 = *((_QWORD *)a3 + 1);
  }
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = (unsigned int)v7;
  NtfsPurgeFileRecordCache(a1);
  v8 = (_DWORD *)(a1 + 4);
  v40 = a1 + 4;
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v9 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v9 == -1072037868 )
    v9 = 0;
  if ( v9 < 0 )
  {
    v6 = v9;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v9 >= 0xFFFFFFED
      || v9 == -1073741802
      || v9 == -1073741807
      || (unsigned int)(v9 + 2147483643) <= 1
      || v9 == -1073741608 )
    {
      goto LABEL_47;
    }
    v18 = 2648039;
LABEL_46:
    NtfsStatusTraceAndDebugInternal(0LL, v6, v18);
    goto LABEL_47;
  }
  v38 = -1;
  if ( (*a3 & 1) != 0 )
  {
    v10 = a3[5];
    if ( v10 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v17 = 2648060;
      goto LABEL_33;
    }
    v38 = a3[5];
  }
  else
  {
    v10 = -1;
    if ( (*a3 & 0x40) != 0 )
    {
      v38 = 0;
      v10 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
  if ( v10 == -1 )
  {
    v11 = v39;
  }
  else
  {
    v11 = v38;
    if ( !v10 )
      v11 = -1;
  }
  Policy.PolicyParameters.MaximumSize.Containers = v11;
  NtfsPurgeFileRecordCache(a1);
  *v8 |= 0x200u;
  v12 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v8 &= ~0x200u;
  if ( v12 == -1072037868 )
    v12 = 0;
  if ( v12 < 0 )
  {
    v6 = v12;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v12 >= 0xFFFFFFED
      || v12 == -1073741802
      || v12 == -1073741807
      || (unsigned int)(v12 + 2147483643) <= 1
      || v12 == -1073741608 )
    {
      goto LABEL_47;
    }
    v18 = 2648120;
    goto LABEL_46;
  }
  v37 = -1;
  if ( (*a3 & 2) != 0 )
  {
    v13 = a3[4];
    if ( v13 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v17 = 2648141;
      goto LABEL_33;
    }
    v37 = a3[4];
  }
  else
  {
    v13 = -1;
    if ( (*a3 & 0x80u) != 0 )
    {
      v37 = 0;
      v13 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
  v14 = 2;
  if ( v13 != -1 )
    v14 = v37;
  Policy.PolicyParameters.MaximumSize.Containers = v14;
  NtfsPurgeFileRecordCache(a1);
  *v8 |= 0x200u;
  v15 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v8 &= ~0x200u;
  if ( v15 == -1072037868 )
    v15 = 0;
  if ( v15 < 0 )
  {
    v6 = v15;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v15 >= 0xFFFFFFED
      || v15 == -1073741802
      || v15 == -1073741807
      || (unsigned int)(v15 + 2147483643) <= 1
      || v15 == -1073741608 )
    {
      goto LABEL_47;
    }
    v18 = 2648201;
    goto LABEL_46;
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
  if ( (*a3 & 8) != 0 )
  {
    v24 = a3[6];
    Policy.PolicyParameters.MaximumSize.Containers = v24;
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
    v24 = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage | 0x80000000;
  }
  RelativeGrowthPercentage = v24;
LABEL_25:
  NtfsPurgeFileRecordCache(a1);
  *v8 |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v8 &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || v6 >= 0xFFFFFFED
      || v6 == -1073741802
      || v6 == -1073741807
      || v6 + 2147483643 <= 1
      || v6 == -1073741608 )
    {
      goto LABEL_47;
    }
    v18 = 2648248;
    goto LABEL_46;
  }
  v34 = -1;
  if ( (*a3 & 0x20) == 0 )
    goto LABEL_29;
  v25 = a3[7];
  v26 = -1;
  if ( v25 <= 0x64 )
  {
    v26 = a3[7];
    v34 = v26;
  }
  if ( v26 == -1 )
    goto LABEL_29;
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v25;
  NtfsPurgeFileRecordCache(a1);
  *v8 |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *v8 &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) == 0 )
  {
LABEL_29:
    v16 = *a3;
    if ( (*a3 & 0x800) == 0 )
      return v6;
    v35 = 0;
    LODWORD(v39) = 0;
    if ( (v16 & 0x3000) != 0x3000 )
    {
      v27 = 0;
      v28 = 0;
      if ( (v16 & 0x1000) != 0 )
      {
        v35 = 4;
        LODWORD(v39) = 8;
        v27 = 4;
        v28 = 8;
      }
      if ( (v16 & 0x2000) != 0 )
      {
        v35 = v27 | 8;
        LODWORD(v39) = v28 | 4;
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
      v29 = &v34;
      if ( v34 == -1 )
        v29 = 0LL;
      p_RelativeGrowthPercentage = &RelativeGrowthPercentage;
      if ( RelativeGrowthPercentage == -1 )
        p_RelativeGrowthPercentage = 0LL;
      v31 = &v37;
      if ( v37 == -1 )
        v31 = 0LL;
      v32 = &v38;
      if ( v38 == -1 )
        v32 = 0LL;
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(a2 + 288),
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (__int64)v32,
        (__int64)v31,
        (__int64)p_RelativeGrowthPercentage,
        (__int64)v29,
        ((unsigned __int64)v42 + 38) & -(__int64)((*a3 & 0x400) != 0),
        (__int64)&v35,
        (__int64)&v39);
      NtfsCheckpointCurrentTransaction(a1);
      *v8 |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      v6 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
      return v6;
    }
    v6 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v6;
    v17 = 2648323;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
    return v6;
  }
  if ( NtfsStatusDebugFlags
    && v6 < 0xFFFFFFED
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != -1073741608 )
  {
    v18 = 2648302;
    goto LABEL_46;
  }
LABEL_47:
  if ( v6 == -1073741801
    || (v19 = v6 + 1073741697, (unsigned int)v19 <= 0x22) && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v6 == -1072037845
         || v6 == -1073741202
         || v6 == -1073741435
         || v6 == -1073741496
         || (v21 = v6 + 1073741667, (unsigned int)v21 <= 0x23) && (v22 = 0x800000041LL, _bittest64(&v22, v21))
         || v6 + 1073741811 <= 0x15 && (v23 = 2097219, _bittest(&v23, v6 + 1073741811))
         || v6 == -2147483626
         || v6 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  return v6;
}
