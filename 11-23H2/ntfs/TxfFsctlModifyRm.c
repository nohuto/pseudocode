/*
 * XREFs of TxfFsctlModifyRm @ 0x1C0184C6C
 * Callers:
 *     TxfFsctl @ 0x1C0183A30 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x1C0062144 (McTemplateU0spjj_EtwWriteTransfer.c)
 *     TxfTryAbortTransaction @ 0x1C0063EE8 (TxfTryAbortTransaction.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x1C00644DC (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C006A254 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C006A498 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateNewRMGuid @ 0x1C027DEE8 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C029A950 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, ULONGLONG a2, unsigned int a3, int *a4)
{
  __int64 v7; // r14
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r12d
  int v14; // ecx
  signed int NewRMGuid; // ebx
  unsigned int v16; // eax
  _DWORD *v17; // r12
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  int v20; // eax
  int v21; // ecx
  ULONGLONG v22; // rax
  int v23; // edx
  __int64 v24; // r8
  unsigned int *v25; // rcx
  unsigned int v26; // r8d
  int v27; // r8d
  int v28; // r9d
  __int64 v29; // rcx
  unsigned int v30; // r8d
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  unsigned int v34; // eax
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // r15
  int v44; // eax
  unsigned int v46; // r8d
  int v47; // eax
  unsigned int v48; // eax
  CLFS_LSN *plsn1; // [rsp+38h] [rbp-170h]
  unsigned __int32 v50; // [rsp+90h] [rbp-118h]
  char v51; // [rsp+94h] [rbp-114h] BYREF
  bool v52; // [rsp+95h] [rbp-113h]
  char v53; // [rsp+96h] [rbp-112h]
  char v54; // [rsp+97h] [rbp-111h]
  char v55; // [rsp+98h] [rbp-110h]
  char v56[3]; // [rsp+99h] [rbp-10Fh] BYREF
  int v57; // [rsp+9Ch] [rbp-10Ch] BYREF
  __int16 v58; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-100h] BYREF
  int v60; // [rsp+B0h] [rbp-F8h]
  int v61; // [rsp+B4h] [rbp-F4h]
  int v62; // [rsp+B8h] [rbp-F0h]
  unsigned int v63; // [rsp+BCh] [rbp-ECh] BYREF
  int v64; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-E0h] BYREF
  __int64 v66; // [rsp+D0h] [rbp-D8h]
  __int64 v67; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-C8h]
  __int64 v69; // [rsp+E8h] [rbp-C0h]
  __int64 v70; // [rsp+F0h] [rbp-B8h]
  __int64 v71; // [rsp+F8h] [rbp-B0h] BYREF
  _DWORD *v72; // [rsp+100h] [rbp-A8h]
  ULONGLONG NewSizeInContainers; // [rsp+108h] [rbp-A0h] BYREF
  __int64 v74; // [rsp+110h] [rbp-98h]
  int *v75; // [rsp+118h] [rbp-90h]
  ULONGLONG ResultingSizeInContainers; // [rsp+120h] [rbp-88h] BYREF
  int *v77; // [rsp+128h] [rbp-80h]
  __int64 v78; // [rsp+130h] [rbp-78h]
  __int64 v79; // [rsp+138h] [rbp-70h]
  _CLFS_MGMT_POLICY Policy; // [rsp+140h] [rbp-68h] BYREF
  __int128 v81; // [rsp+158h] [rbp-50h] BYREF

  v72 = (_DWORD *)a2;
  v69 = a1;
  v65 = a1;
  NewSizeInContainers = a2;
  v75 = a4;
  v77 = a4;
  memset(&Policy, 0, sizeof(Policy));
  v71 = 0LL;
  v67 = 0LL;
  v7 = *(_QWORD *)(a2 + 312);
  v70 = v7;
  v78 = v7;
  v74 = v7;
  v51 = 0;
  v53 = 0;
  v52 = 0;
  v55 = 0;
  v54 = 0;
  v62 = 0;
  v61 = 0;
  LODWORD(v59) = 0;
  v57 = 0;
  if ( !a4 || a3 < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v46 = 2687828;
      goto LABEL_232;
    }
    return (unsigned int)-1073741811;
  }
  v8 = *a4;
  if ( (*a4 & 0xFFFC0200) != 0 || !v8 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v46 = 2687838;
      goto LABEL_232;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v8 & 0x84) == 0x84
    || (*a4 & 0x108) == 0x108
    || (v8 & 0x30) == 0x30
    || (*a4 & 0xC00) == 0xC00
    || (v9 = *a4 & 0xC000, v9 == 49152)
    || (v10 = v8 & 0x30000, v10 == 196608) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v46 = 2687863;
      goto LABEL_232;
    }
    return (unsigned int)-1073741811;
  }
  v11 = v7 + 16;
  v66 = v7 + 16;
  if ( v9 && v7 != *(_QWORD *)(*(_QWORD *)v11 + 6328LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v46 = 2687874;
LABEL_232:
      NewRMGuid = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v46);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)-1073741811;
  }
  v68 = v7 + 16;
  if ( v10
    && v7 == *(_QWORD *)(*(_QWORD *)v11 + 6328LL)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v46 = 2687887;
      goto LABEL_232;
    }
    return (unsigned int)-1073741811;
  }
  v79 = v7 + 24;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
  {
    if ( (*a4 & 0xFFFF3FFF) != 0 )
    {
      NewRMGuid = -1072103419;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_206;
      v26 = 2687910;
      goto LABEL_70;
    }
    v54 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) != 0 )
  {
    NewRMGuid = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_206;
    v26 = 2687928;
  }
  else
  {
    v12 = *a4;
    v13 = v62;
    if ( (*a4 & 0x4000) != 0 )
      v13 = 0x200000;
    v62 = v13;
    v14 = v61;
    if ( (v12 & 0x8000) != 0 )
      v14 = 0x200000;
    v61 = v14;
    if ( (v12 & 0x10000) != 0 )
    {
      LODWORD(v59) = 4;
      v57 = 8;
    }
    if ( (v12 & 0x20000) != 0 )
    {
      LODWORD(v59) = v59 | 8;
      v57 |= 4u;
    }
    if ( v13 || v14 )
    {
      NewRMGuid = 0;
      NtfsAcquireExclusiveFcb(a1, (__int64)v72, 0LL, 0);
      HIDWORD(plsn1) = 0;
      TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v72, v27, v28);
      if ( v54 || !(_DWORD)v59 && !v57 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        NewRMGuid = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    else
    {
      NewRMGuid = 0;
    }
    if ( v54 )
      goto LABEL_206;
    if ( (_DWORD)v59 || v57 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(v7 + 288),
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (__int64)&v59,
        (__int64)&v57);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
    if ( (*a4 & 2) != 0 )
    {
      v81 = *(_OWORD *)(v7 + 672);
      NewRMGuid = TxfCreateNewRMGuid(a1);
      if ( NewRMGuid < 0 )
        goto LABEL_206;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjj_EtwWriteTransfer(v29, &txfctrl_c1120, "TxfFsctlModifyRm", v7, &v81, v7 + 672);
      }
    }
    if ( (*a4 & 4) == 0 )
    {
      v17 = (_DWORD *)(v65 + 4);
      goto LABEL_33;
    }
    v16 = a4[1];
    if ( v16 >= 2 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v16;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      v17 = (_DWORD *)(a1 + 4);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v18 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v18;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v18 < 0 )
      {
        NewRMGuid = v18;
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v18 >= 0xFFFFFFED
          || v18 == -1073741802
          || v18 == -1073741807
          || (unsigned int)(v18 + 2147483643) <= 1
          || v18 == -1073741608 )
        {
          goto LABEL_206;
        }
        v30 = 2688145;
        goto LABEL_95;
      }
LABEL_33:
      v72 = v17;
      if ( (*a4 & 0x80u) == 0 )
        goto LABEL_237;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *v17 |= 0x200u;
      v19 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v19;
      *v17 &= ~0x200u;
      if ( v19 >= 0 )
      {
LABEL_237:
        if ( (*a4 & 8) != 0 )
        {
          Policy.PolicyFlags = 0;
          Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
          Policy.Version = 1;
          Policy.LengthInBytes = 24;
          Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
          Policy.PolicyParameters.MaximumSize.Containers = a4[2];
          Policy.PolicyFlags = 1;
          NtfsPurgeFileRecordCache(a1);
          *v17 |= 0x200u;
          v31 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
          NewRMGuid = v31;
          *v17 &= ~0x200u;
          if ( v31 < 0 )
          {
            NewRMGuid = v31;
            if ( !NtfsStatusDebugFlags
              || (unsigned int)v31 >= 0xFFFFFFED
              || v31 == -1073741802
              || v31 == -1073741807
              || (unsigned int)(v31 + 2147483643) <= 1
              || v31 == -1073741608 )
            {
              goto LABEL_206;
            }
            v30 = 2688207;
            goto LABEL_95;
          }
        }
        if ( (*a4 & 0x100) != 0 )
        {
          Policy.Version = 1;
          Policy.LengthInBytes = 24;
          Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
          Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
          Policy.PolicyFlags = 1;
          NtfsPurgeFileRecordCache(a1);
          *v17 |= 0x200u;
          v32 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
          NewRMGuid = v32;
          *v17 &= ~0x200u;
          if ( v32 < 0 )
          {
            NewRMGuid = v32;
            if ( !NtfsStatusDebugFlags
              || (unsigned int)v32 >= 0xFFFFFFED
              || v32 == -1073741802
              || v32 == -1073741807
              || (unsigned int)(v32 + 2147483643) <= 1
              || v32 == -1073741608 )
            {
              goto LABEL_206;
            }
            v30 = 2688236;
            goto LABEL_95;
          }
        }
        v20 = *a4;
        if ( (*a4 & 0x30) != 0 )
        {
          Policy.PolicyFlags = 0;
          Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
          Policy.Version = 1;
          Policy.LengthInBytes = 24;
          Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
          if ( (v20 & 0x10) != 0 )
          {
            Policy.PolicyParameters.MaximumSize.Containers = a4[4];
          }
          else if ( (v20 & 0x20) != 0 )
          {
            Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a4[4];
          }
          Policy.PolicyFlags |= 1u;
          NtfsPurgeFileRecordCache(a1);
          *v17 |= 0x200u;
          v59 = v7 + 496;
          v33 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
          NewRMGuid = v33;
          *v17 &= ~0x200u;
          if ( v33 < 0 )
          {
            NewRMGuid = v33;
            if ( !NtfsStatusDebugFlags
              || (unsigned int)v33 >= 0xFFFFFFED
              || v33 == -1073741802
              || v33 == -1073741807
              || (unsigned int)(v33 + 2147483643) <= 1
              || v33 == -1073741608 )
            {
              goto LABEL_206;
            }
            v30 = 2688275;
            goto LABEL_95;
          }
        }
        else
        {
          v59 = v74 + 496;
        }
        if ( (*a4 & 0x40) != 0 )
        {
          v34 = a4[5];
          if ( v34 )
          {
            Policy.Version = 1;
            Policy.LengthInBytes = 24;
            Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
            Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v34;
            Policy.PolicyFlags = 1;
            NtfsPurgeFileRecordCache(a1);
            *v17 |= 0x200u;
            v35 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)v59, &Policy, 0x18u);
            NewRMGuid = v35;
            *v17 &= ~0x200u;
            if ( v35 < 0 )
            {
              NewRMGuid = v35;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v35 >= 0xFFFFFFED
                || v35 == -1073741802
                || v35 == -1073741807
                || (unsigned int)(v35 + 2147483643) <= 1
                || v35 == -1073741608 )
              {
                goto LABEL_206;
              }
              v30 = 2688306;
              goto LABEL_95;
            }
          }
          else
          {
            NtfsPurgeFileRecordCache(a1);
            *v17 |= 0x200u;
            v36 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)v59, ClfsMgmtPolicyAutoShrink);
            NewRMGuid = v36;
            *v17 &= ~0x200u;
            if ( v36 < 0 )
            {
              NewRMGuid = v36;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v36 >= 0xFFFFFFED
                || v36 == -1073741802
                || v36 == -1073741807
                || (unsigned int)(v36 + 2147483643) <= 1
                || v36 == -1073741608 )
              {
                goto LABEL_206;
              }
              v30 = 2688325;
              goto LABEL_95;
            }
          }
        }
        v21 = *a4;
        if ( (*a4 & 0xC00) != 0 )
        {
          NewSizeInContainers = 0LL;
          ResultingSizeInContainers = 0LL;
          v22 = (unsigned int)a4[3];
          NewSizeInContainers = v22;
          if ( (v21 & 0x1800) == 0x1800 )
            v22 = 0LL;
          NewSizeInContainers = v22;
          NtfsPurgeFileRecordCache(a1);
          *v17 |= 0x200u;
          v50 = ClfsMgmtSetLogFileSizeAsClient(
                  *(PLOG_FILE_OBJECT *)v59,
                  *(PCLFS_MGMT_CLIENT *)(v7 + 560),
                  &NewSizeInContainers,
                  &ResultingSizeInContainers,
                  0LL,
                  0LL);
          *v17 &= ~0x200u;
          NewRMGuid = v50;
          if ( NtfsStatusDebugFlags
            && v50 != 294
            && v50
            && v50 - 298 > 1
            && v50 < 0xFFFFFFED
            && v50 != -1073741608
            && v50 != -1073741802
            && v50 != -1073741807
            && v50 + 2147483643 > 1
            && v50 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v50, 0x290565u);
          }
        }
        v23 = *a4;
        v24 = v66;
        if ( (*a4 & 1) == 0 )
        {
LABEL_56:
          if ( (v23 & 0x2000) != 0 )
          {
            v37 = 0;
            v60 = 0;
            LODWORD(v65) = 0;
            v64 = 0;
            v63 = 0;
            v58 = 0;
            if ( (v23 & 0x84) != 0 )
            {
              v37 = 4;
              v60 = 4;
              v38 = a4[1];
              LODWORD(v65) = v38;
              if ( (v23 & 0x80u) != 0 )
                v38 = 0;
              LODWORD(v65) = v38;
            }
            if ( (v23 & 0x108) != 0 )
            {
              v37 |= 8u;
              v60 = v37;
              v39 = a4[2];
              v64 = v39;
              if ( (v23 & 0x100) != 0 )
                v39 = 0;
              v64 = v39;
            }
            if ( (v23 & 0x30) != 0 )
            {
              v37 |= 0x10u;
              v60 = v37;
              v40 = a4[4];
              v63 = v40;
              if ( (v23 & 0x20) != 0 )
                v63 = v40 | 0x80000000;
            }
            if ( (v23 & 0x40) != 0 && (unsigned int)a4[5] <= 0x64 )
            {
              v60 = v37 | 0x40;
              v58 = *((_WORD *)a4 + 10);
            }
            if ( NewRMGuid == -1073741432 )
              NtfsCheckpointForLogFileFull(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
            TxfUpdateTopsMetadataStream(
              a1,
              *(_QWORD *)(v7 + 288),
              0,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              (unsigned __int64)&v65 & -(__int64)((v60 & 4) != 0),
              (unsigned __int64)&v64 & -(__int64)((v60 & 8) != 0),
              (unsigned __int64)&v63 & -(__int64)((v60 & 0x10) != 0),
              (unsigned __int64)&v58 & -(__int64)((v60 & 0x40) != 0),
              (unsigned __int64)(v77 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
              0LL,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            *v17 |= 0x400u;
            NtfsCleanupIrpContext(a1, 0);
            NewRMGuid = 0;
            v24 = v66;
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
          }
          if ( (*a4 & 1) == 0 )
            goto LABEL_206;
          v52 = *((_WORD *)a4 + 16) == 2;
          if ( v52 && v7 != *(_QWORD *)(*(_QWORD *)v24 + 6328LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0 )
            goto LABEL_64;
          if ( v52 )
          {
            v25 = (unsigned int *)(v74 + 128);
          }
          else if ( v7 == *(_QWORD *)(*(_QWORD *)v24 + 6328LL)
                 || (v25 = (unsigned int *)(v7 + 128), (*(_DWORD *)(v7 + 128) & 0x10) == 0) )
          {
LABEL_64:
            NewRMGuid = 0;
            goto LABEL_206;
          }
          v41 = *v25;
          if ( v52 )
            v42 = v41 | 0x10;
          else
            v42 = v41 & 0xFFFFFFEF;
          *v25 = v42;
          v55 = 1;
          v43 = v71;
          while ( 1 )
          {
            if ( !v51 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
              v51 = 1;
            }
            if ( v43 )
            {
              if ( v53 )
              {
                v67 = v43;
                v53 = 0;
              }
              v43 = *(_QWORD *)(v43 + 104);
            }
            else
            {
              v43 = *(_QWORD *)(v7 + 152);
            }
            v68 = v43;
            v74 = v43;
            v71 = v43;
            if ( !v43 )
              goto LABEL_206;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v43 + 24) + 80LL), 1u);
            ++*(_DWORD *)(v43 + 4);
            v53 = 1;
            if ( (*(_DWORD *)(v43 + 16) & 0x20000) == 0
              || (v56[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v43, v56, v7 + 144, &v51), v56[0]) )
            {
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v43 + 24) + 80LL));
            }
            if ( v51 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
              v51 = 0;
            }
            if ( v67 )
              TxfDereferenceTransaction(&v67, 0LL);
            if ( *(_QWORD *)(v43 + 232) )
            {
              v44 = TxfTransSwitchLoggingMode(v43, v52);
              if ( (unsigned int)(v44 + 1072103403) > 1 && v44 != -1073741431 && v44 < 0 )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
                {
                  LODWORD(plsn1) = v44;
                  McTemplateU0spjpjd_EtwWriteTransfer(
                    v7 + 672,
                    &txfctrl_c1700,
                    "TxfFsctlModifyRm",
                    v7,
                    v7 + 672,
                    v43,
                    v43 + 256,
                    plsn1);
                }
                NewRMGuid = TxfTryAbortTransaction(a1, v7, (_QWORD *)v43, 0, 0);
                if ( NewRMGuid < 0 )
                {
                  if ( (*(_DWORD *)(v68 + 16) & 1) != 0 )
                  {
                    NewRMGuid = -1073741670;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_206;
                    v26 = 2688702;
                    goto LABEL_70;
                  }
                  NewRMGuid = TxfTryAbortTransaction(a1, v7, (_QWORD *)v43, 0, 0);
                }
                if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                  goto LABEL_206;
              }
              NewRMGuid = 0;
            }
          }
        }
        if ( v7 == *(_QWORD *)(*(_QWORD *)v66 + 6328LL) )
        {
          NewRMGuid = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_206;
          v26 = 2688370;
        }
        else
        {
          if ( (unsigned __int16)(*((_WORD *)a4 + 16) - 1) <= 1u )
            goto LABEL_56;
          NewRMGuid = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_206;
          v26 = 2688377;
        }
        goto LABEL_70;
      }
      NewRMGuid = v19;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v19 >= 0xFFFFFFED
        || v19 == -1073741802
        || v19 == -1073741807
        || (unsigned int)(v19 + 2147483643) <= 1
        || v19 == -1073741608 )
      {
        goto LABEL_206;
      }
      v30 = 2688174;
LABEL_95:
      NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v30);
      goto LABEL_206;
    }
    NewRMGuid = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_206;
    v26 = 2688119;
  }
LABEL_70:
  NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v26);
LABEL_206:
  if ( v51 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v67 )
    TxfDereferenceTransaction(&v67, 0LL);
  if ( v53 )
    TxfDereferenceTransaction(&v71, 0LL);
  if ( v55 && NewRMGuid < 0 )
  {
    v47 = *(_DWORD *)(v78 + 128);
    if ( v52 )
      v48 = v47 & 0xFFFFFFEF;
    else
      v48 = v47 | 0x10;
    *(_DWORD *)(v78 + 128) = v48;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v79 + 912LL));
  return (unsigned int)NewRMGuid;
}
