/*
 * XREFs of TxfFsctlModifyRm @ 0x1C017A0C0
 * Callers:
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x1C005EDB0 (McTemplateU0spjj_EtwWriteTransfer.c)
 *     TxfTryAbortTransaction @ 0x1C0060B4C (TxfTryAbortTransaction.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x1C0061154 (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0066F20 (TxfWaitForEnlistmentCompletion.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0067164 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1C028D3B0 (TxfTransSwitchLoggingMode.c)
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, ULONGLONG a2, unsigned int a3, int *a4)
{
  __int64 v7; // r14
  __int64 v8; // r13
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  signed int NewRMGuid; // ebx
  unsigned int v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  int v19; // eax
  int v20; // ecx
  ULONGLONG v21; // rax
  int v22; // ecx
  unsigned int v23; // r8d
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  unsigned int v32; // eax
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  int v35; // r13d
  int v36; // eax
  int v37; // eax
  unsigned int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // r13
  __int64 v42; // rax
  int v43; // eax
  unsigned int v45; // r8d
  __int64 v46; // rax
  int v47; // eax
  unsigned int v48; // eax
  CLFS_LSN *plsn1; // [rsp+38h] [rbp-150h]
  unsigned __int32 v50; // [rsp+90h] [rbp-F8h]
  char v51; // [rsp+94h] [rbp-F4h] BYREF
  bool v52; // [rsp+95h] [rbp-F3h]
  char v53; // [rsp+96h] [rbp-F2h]
  __int64 v54; // [rsp+98h] [rbp-F0h]
  char v55; // [rsp+A0h] [rbp-E8h]
  char v56; // [rsp+A1h] [rbp-E7h]
  char v57[2]; // [rsp+A2h] [rbp-E6h] BYREF
  __int64 v58; // [rsp+A4h] [rbp-E4h] BYREF
  __int16 v59; // [rsp+ACh] [rbp-DCh] BYREF
  int v60; // [rsp+B0h] [rbp-D8h]
  __int64 v61; // [rsp+B8h] [rbp-D0h] BYREF
  int v62; // [rsp+C0h] [rbp-C8h]
  int v63; // [rsp+C4h] [rbp-C4h]
  unsigned int v64; // [rsp+C8h] [rbp-C0h] BYREF
  int v65; // [rsp+CCh] [rbp-BCh] BYREF
  _QWORD v66[3]; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+E8h] [rbp-A0h] BYREF
  ULONGLONG NewSizeInContainers; // [rsp+F0h] [rbp-98h] BYREF
  ULONGLONG v69; // [rsp+F8h] [rbp-90h]
  int *v70; // [rsp+100h] [rbp-88h]
  ULONGLONG ResultingSizeInContainers; // [rsp+108h] [rbp-80h] BYREF
  int *v72; // [rsp+110h] [rbp-78h]
  _CLFS_MGMT_POLICY Policy; // [rsp+118h] [rbp-70h] BYREF
  __int128 v74; // [rsp+130h] [rbp-58h] BYREF

  v69 = a2;
  v66[2] = a1;
  v61 = a1;
  NewSizeInContainers = a2;
  v70 = a4;
  v72 = a4;
  memset(&Policy, 0, sizeof(Policy));
  v67 = 0LL;
  v66[0] = 0LL;
  v7 = *(_QWORD *)(a2 + 312);
  v66[1] = v7;
  v8 = v7;
  v54 = v7;
  v51 = 0;
  v53 = 0;
  v52 = 0;
  v56 = 0;
  v55 = 0;
  v63 = 0;
  v62 = 0;
  v58 = 0LL;
  if ( !a4 || a3 < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v45 = 2687828;
      goto LABEL_231;
    }
    return (unsigned int)-1073741811;
  }
  v9 = *a4;
  if ( (*a4 & 0xFFFC0200) != 0 || !v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v45 = 2687838;
      goto LABEL_231;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v9 & 0x84) == 0x84
    || (*a4 & 0x108) == 0x108
    || (v9 & 0x30) == 0x30
    || (*a4 & 0xC00) == 0xC00
    || (v10 = *a4 & 0xC000, v10 == 49152)
    || (v11 = v9 & 0x30000, v11 == 196608) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v45 = 2687863;
      goto LABEL_231;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v45 = 2687874;
LABEL_231:
      NewRMGuid = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v45);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)-1073741811;
  }
  if ( v11 )
  {
    v46 = *(_QWORD *)(v7 + 16);
    if ( v7 == *(_QWORD *)(v46 + 6312) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 248) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v45 = 2687887;
        goto LABEL_231;
      }
      return (unsigned int)-1073741811;
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
  {
    if ( (*a4 & 0xFFFF3FFF) != 0 )
    {
      NewRMGuid = -1072103419;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_205;
      v23 = 2687910;
LABEL_60:
      NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v23);
      goto LABEL_205;
    }
    v55 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 96) + 4LL) & 0x2000000) != 0 )
  {
    NewRMGuid = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_205;
    v23 = 2687928;
    goto LABEL_60;
  }
  v12 = *a4;
  v13 = v63;
  if ( (*a4 & 0x4000) != 0 )
    v13 = 0x200000;
  v63 = v13;
  v14 = v62;
  if ( (v12 & 0x8000) != 0 )
    v14 = 0x200000;
  v62 = v14;
  if ( (v12 & 0x10000) != 0 )
    v58 = 0x400000008LL;
  if ( (v12 & 0x20000) != 0 )
    v58 |= 0x800000004uLL;
  if ( v13 || v14 )
  {
    NewRMGuid = 0;
    NtfsAcquireExclusiveFcb(a1, v69, 0LL, 0);
    HIDWORD(plsn1) = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v69, v24, v25);
    if ( v55 || !v58 )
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
  if ( v55 )
    goto LABEL_56;
  if ( v58 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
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
      (__int64)&v58 + 4,
      (__int64)&v58);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  }
  if ( (*a4 & 2) == 0 )
    goto LABEL_30;
  v74 = *(_OWORD *)(v7 + 672);
  NewRMGuid = TxfCreateNewRMGuid(a1);
  if ( NewRMGuid >= 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(v26, &txfctrl_c1120, "TxfFsctlModifyRm", v7, &v74, v7 + 672);
    }
LABEL_30:
    if ( (*a4 & 4) == 0 )
      goto LABEL_236;
    v16 = a4[1];
    if ( v16 < 2 )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_56;
      v27 = 2688119;
LABEL_77:
      NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v27);
      goto LABEL_56;
    }
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v16;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v17 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
    NewRMGuid = v17;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v17 < 0 )
    {
      NewRMGuid = v17;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v17 >= 0xFFFFFFED
        || v17 == -1073741802
        || v17 == -1073741807
        || (unsigned int)(v17 + 2147483643) <= 1
        || v17 == -1073741608 )
      {
        goto LABEL_56;
      }
      v28 = 2688145;
    }
    else
    {
LABEL_236:
      if ( (*a4 & 0x80u) == 0 )
        goto LABEL_237;
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v18 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
      NewRMGuid = v18;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v18 >= 0 )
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
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v29 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
          NewRMGuid = v29;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( v29 < 0 )
          {
            NewRMGuid = v29;
            if ( !NtfsStatusDebugFlags
              || (unsigned int)v29 >= 0xFFFFFFED
              || v29 == -1073741802
              || v29 == -1073741807
              || (unsigned int)(v29 + 2147483643) <= 1
              || v29 == -1073741608 )
            {
              goto LABEL_56;
            }
            v28 = 2688207;
            goto LABEL_87;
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
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v30 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
          NewRMGuid = v30;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          if ( v30 < 0 )
          {
            NewRMGuid = v30;
            if ( !NtfsStatusDebugFlags
              || (unsigned int)v30 >= 0xFFFFFFED
              || v30 == -1073741802
              || v30 == -1073741807
              || (unsigned int)(v30 + 2147483643) <= 1
              || v30 == -1073741608 )
            {
              goto LABEL_56;
            }
            v28 = 2688236;
            goto LABEL_87;
          }
        }
        v19 = *a4;
        if ( (*a4 & 0x30) != 0 )
        {
          Policy.PolicyFlags = 0;
          Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
          Policy.Version = 1;
          Policy.LengthInBytes = 24;
          Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
          if ( (v19 & 0x10) != 0 )
          {
            Policy.PolicyParameters.MaximumSize.Containers = a4[4];
          }
          else if ( (v19 & 0x20) != 0 )
          {
            Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a4[4];
          }
          Policy.PolicyFlags |= 1u;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v31 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), &Policy, 0x18u);
          NewRMGuid = v31;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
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
              goto LABEL_56;
            }
            v28 = 2688275;
            goto LABEL_87;
          }
        }
        if ( (*a4 & 0x40) != 0 )
        {
          v32 = a4[5];
          if ( v32 )
          {
            Policy.Version = 1;
            Policy.LengthInBytes = 24;
            Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
            Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v32;
            Policy.PolicyFlags = 1;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(v61 + 4) |= 0x200u;
            v33 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v54 + 496), &Policy, 0x18u);
            NewRMGuid = v33;
            *(_DWORD *)(v61 + 4) &= ~0x200u;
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
                goto LABEL_56;
              }
              v28 = 2688306;
              goto LABEL_87;
            }
          }
          else
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(v61 + 4) |= 0x200u;
            v34 = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v54 + 496), ClfsMgmtPolicyAutoShrink);
            NewRMGuid = v34;
            *(_DWORD *)(v61 + 4) &= ~0x200u;
            if ( v34 < 0 )
            {
              NewRMGuid = v34;
              if ( !NtfsStatusDebugFlags
                || (unsigned int)v34 >= 0xFFFFFFED
                || v34 == -1073741802
                || v34 == -1073741807
                || (unsigned int)(v34 + 2147483643) <= 1
                || v34 == -1073741608 )
              {
                goto LABEL_56;
              }
              v28 = 2688325;
              goto LABEL_87;
            }
          }
        }
        v20 = *a4;
        if ( (*a4 & 0xC00) != 0 )
        {
          NewSizeInContainers = 0LL;
          ResultingSizeInContainers = 0LL;
          v21 = (unsigned int)a4[3];
          NewSizeInContainers = v21;
          if ( (v20 & 0x1800) == 0x1800 )
            v21 = 0LL;
          NewSizeInContainers = v21;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v50 = ClfsMgmtSetLogFileSizeAsClient(
                  *(PLOG_FILE_OBJECT *)(v7 + 496),
                  *(PCLFS_MGMT_CLIENT *)(v7 + 560),
                  &NewSizeInContainers,
                  &ResultingSizeInContainers,
                  0LL,
                  0LL);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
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
        v22 = *a4;
        if ( (*a4 & 1) == 0 )
        {
LABEL_54:
          if ( (v22 & 0x2000) != 0 )
          {
            v35 = 0;
            v60 = 0;
            LODWORD(v61) = 0;
            v65 = 0;
            v64 = 0;
            v59 = 0;
            if ( (v22 & 0x84) != 0 )
            {
              v35 = 4;
              v60 = 4;
              v36 = a4[1];
              LODWORD(v61) = v36;
              if ( (v22 & 0x80u) != 0 )
                v36 = 0;
              LODWORD(v61) = v36;
            }
            if ( (v22 & 0x108) != 0 )
            {
              v35 |= 8u;
              v60 = v35;
              v37 = a4[2];
              v65 = v37;
              if ( (v22 & 0x100) != 0 )
                v37 = 0;
              v65 = v37;
            }
            if ( (v22 & 0x30) != 0 )
            {
              v35 |= 0x10u;
              v60 = v35;
              v38 = a4[4];
              v64 = v38;
              if ( (v22 & 0x20) != 0 )
                v64 = v38 | 0x80000000;
            }
            if ( (v22 & 0x40) != 0 && (unsigned int)a4[5] <= 0x64 )
            {
              v35 |= 0x40u;
              v60 = v35;
              v59 = *((_WORD *)a4 + 10);
            }
            if ( NewRMGuid == -1073741432 )
              NtfsCheckpointForLogFileFull(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v7 + 288), 0);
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
              (unsigned __int64)&v61 & -(__int64)((v35 & 4) != 0),
              (unsigned __int64)&v65 & -(__int64)((v35 & 8) != 0),
              (unsigned __int64)&v64 & -(__int64)((v35 & 0x10) != 0),
              (unsigned __int64)&v59 & -(__int64)((v35 & 0x40) != 0),
              (unsigned __int64)(v72 + 8) & -(__int64)((*(_BYTE *)a4 & 1) != 0),
              0LL,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(a1 + 4) |= 0x400u;
            NtfsCleanupIrpContext(a1, 0);
            NewRMGuid = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
          }
          if ( (*a4 & 1) != 0 )
          {
            v52 = *((_WORD *)a4 + 16) == 2;
            if ( v52 && v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) && (*(_DWORD *)(v7 + 128) & 0x10) != 0
              || !v52 && (v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) || (*(_DWORD *)(v7 + 128) & 0x10) == 0) )
            {
              NewRMGuid = 0;
            }
            else
            {
              v39 = *(_DWORD *)(v54 + 128);
              if ( v52 )
                v40 = v39 | 0x10;
              else
                v40 = v39 & 0xFFFFFFEF;
              *(_DWORD *)(v54 + 128) = v40;
              v56 = 1;
              v41 = v67;
              while ( 1 )
              {
                if ( !v51 )
                {
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(v7 + 160), 1u);
                  v51 = 1;
                }
                if ( v41 )
                {
                  if ( v53 )
                  {
                    v66[0] = v41;
                    v53 = 0;
                  }
                  v42 = *(_QWORD *)(v41 + 104);
                  v41 = v42;
                  v67 = v42;
                }
                else
                {
                  v41 = *(_QWORD *)(v7 + 152);
                  v67 = v41;
                  v42 = v41;
                }
                if ( !v42 )
                  break;
                ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v41 + 24) + 80LL), 1u);
                ++*(_DWORD *)(v41 + 4);
                v53 = 1;
                if ( (*(_DWORD *)(v41 + 16) & 0x20000) == 0
                  || (v57[0] = 1, TxfWaitForEnlistmentCompletion(0LL, v41, v57, v7 + 144, &v51), v57[0]) )
                {
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v41 + 24) + 80LL));
                }
                if ( v51 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
                  v51 = 0;
                }
                if ( v66[0] )
                  TxfDereferenceTransaction(v66, 0LL);
                if ( *(_QWORD *)(v41 + 232) )
                {
                  v43 = TxfTransSwitchLoggingMode(v41, v52);
                  if ( (unsigned int)(v43 + 1072103403) > 1 && v43 != -1073741431 && v43 < 0 )
                  {
                    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
                    {
                      LODWORD(plsn1) = v43;
                      McTemplateU0spjpjd_EtwWriteTransfer(
                        v7 + 672,
                        &txfctrl_c1700,
                        "TxfFsctlModifyRm",
                        v7,
                        v7 + 672,
                        v41,
                        v41 + 256,
                        plsn1);
                    }
                    NewRMGuid = TxfTryAbortTransaction(a1, v7, v41, 0, 0);
                    if ( NewRMGuid < 0 )
                    {
                      if ( (*(_DWORD *)(v41 + 16) & 1) != 0 )
                      {
                        NewRMGuid = -1073741670;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_56;
                        v27 = 2688702;
                        goto LABEL_77;
                      }
                      NewRMGuid = TxfTryAbortTransaction(a1, v7, v41, 0, 0);
                    }
                    if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
                      goto LABEL_56;
                  }
                  NewRMGuid = 0;
                }
              }
            }
          }
          goto LABEL_56;
        }
        if ( v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6312LL) )
        {
          NewRMGuid = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_56;
          v27 = 2688370;
        }
        else
        {
          if ( (unsigned __int16)(*((_WORD *)a4 + 16) - 1) <= 1u )
            goto LABEL_54;
          NewRMGuid = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_56;
          v27 = 2688377;
        }
        goto LABEL_77;
      }
      NewRMGuid = v18;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v18 >= 0xFFFFFFED
        || v18 == -1073741802
        || v18 == -1073741807
        || (unsigned int)(v18 + 2147483643) <= 1
        || v18 == -1073741608 )
      {
        goto LABEL_56;
      }
      v28 = 2688174;
    }
LABEL_87:
    NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v28);
  }
LABEL_56:
  v8 = v54;
LABEL_205:
  if ( v51 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 160));
  if ( v66[0] )
    TxfDereferenceTransaction(v66, 0LL);
  if ( v53 )
    TxfDereferenceTransaction(&v67, 0LL);
  if ( v56 && NewRMGuid < 0 )
  {
    v47 = *(_DWORD *)(v8 + 128);
    if ( v52 )
      v48 = v47 & 0xFFFFFFEF;
    else
      v48 = v47 | 0x10;
    *(_DWORD *)(v8 + 128) = v48;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
