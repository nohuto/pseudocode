/*
 * XREFs of TxfSetupTransactionContextFromCcb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsDeleteReparsePoint
 *     NtfsDetermineTransactionType
 *     NtfsGetReparsePoint
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsSetReparsePointInternal
 *     NtfsZeroRangeInStream
 *     TxfFsctlGetTransactedVersion
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpippppz_EtwWriteTransfer
 *     McTemplateU0ppwwpipwddd_EtwWriteTransfer
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfPostTransactionRelatedWorkItem
 *     TxfReadOnlyFileObjectCheckTransInactive
 *     TxfReferenceTxfVscbForDefaultReader
 *     TxfSavepointProcessing
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, PFILE_OBJECT a2, int a3, char a4, __int64 a5)
{
  unsigned __int16 *FsContext2; // rbx
  _QWORD *FsContext; // r15
  __int64 v11; // r13
  int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // r9
  _KTRANSACTION *v17; // r8
  __int64 v18; // rcx
  char v19; // r9
  int v20; // edx
  __int64 v21; // r10
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 v29; // rax
  unsigned __int16 v30; // r11
  unsigned int v31; // r8d
  __int64 v32; // r13
  __int64 v33; // rax
  unsigned __int16 v34; // r9
  __int64 v35; // rsi
  __int64 v36; // rax
  unsigned __int16 v37; // r11
  __int64 v38; // [rsp+20h] [rbp-98h]
  unsigned int v39; // [rsp+58h] [rbp-60h]
  unsigned int v40; // [rsp+60h] [rbp-58h]
  unsigned int v41; // [rsp+C8h] [rbp+10h]
  unsigned int v42; // [rsp+C8h] [rbp+10h]

  a5 = 0LL;
  FsContext2 = (unsigned __int16 *)a2->FsContext2;
  FsContext = a2->FsContext;
  v11 = *((_QWORD *)FsContext2 + 10);
  if ( (*((_DWORD *)FsContext2 + 2) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    return 0LL;
  }
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(FsContext[64] + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*((_QWORD *)FsContext2 + 10) + 40LL));
    v26 = *((_QWORD *)FsContext2 + 10);
    v27 = *(_QWORD *)(v26 + 8);
    if ( v27 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
      ++*(_DWORD *)(*((_QWORD *)FsContext2 + 10) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*((_QWORD *)FsContext2 + 10) + 40LL));
      goto LABEL_50;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v26 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(FsContext[64] + 64LL) + 136LL));
  }
  v12 = *((_DWORD *)FsContext2 + 1);
  if ( v12 >= 0 && ((v13 = *((_QWORD *)FsContext2 + 10)) == 0 || !*(_QWORD *)(v13 + 56))
    || *((_DWORD *)FsContext + 62) == 160 && v12 < 0 )
  {
    if ( !a3 || v12 < 0 )
    {
      v14 = FsContext[64];
      if ( !v14 )
      {
        return 0LL;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(FsContext[64], (__int64)a2, (__int64)FsContext2);
LABEL_50:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(FsContext[64] + 64LL) + 136LL));
      return 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v28 = FsContext[23];
      v29 = *(_QWORD *)(v28 + 248);
      v30 = *(_WORD *)(v29 + 6);
      if ( v30 > 0x40u || (v30 & 1) != 0 )
      {
        v30 = 0;
      }
      v40 = FsContext2[8] >> 1;
      McTemplateU0ppwwpipdwd_EtwWriteTransfer(
        v40,
        &txftrans_c1258,
        KeGetCurrentThread(),
        v28,
        *(unsigned __int16 *)(v28 + 7952) >> 1,
        *(_QWORD *)(v28 + 7960),
        v30 >> 1,
        v29 + 32,
        FsContext[22],
        *(_QWORD *)(FsContext[22] + 8LL),
        FsContext,
        *((_DWORD *)FsContext + 62),
        v40,
        *((_QWORD *)FsContext2 + 3),
        *((_DWORD *)FsContext2 + 1));
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v31 = 3212539;
    goto LABEL_119;
  }
  v16 = *((_QWORD *)FsContext2 + 10);
  if ( !v16 || (v17 = *(_KTRANSACTION **)(v16 + 56)) == 0LL || (v18 = *(_QWORD *)(FsContext[22] + 320LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v35 = FsContext[23];
      v36 = *(_QWORD *)(v35 + 248);
      v37 = *(_WORD *)(v36 + 6);
      if ( v37 > 0x40u || (v37 & 1) != 0 )
      {
        v37 = 0;
      }
      McTemplateU0ppwwpippppz_EtwWriteTransfer(
        *(_QWORD *)(v16 + 56),
        *((_QWORD *)FsContext2 + 3),
        KeGetCurrentThread(),
        v35,
        *(unsigned __int16 *)(v35 + 7952) >> 1,
        *(_QWORD *)(v35 + 7960),
        v37 >> 1,
        v36 + 32,
        FsContext[22],
        *(_QWORD *)(FsContext[22] + 8LL),
        FsContext,
        v16,
        *(_QWORD *)(v16 + 56),
        *(_QWORD *)(FsContext[22] + 320LL),
        *((_QWORD *)FsContext2 + 3));
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v31 = 3212624;
    goto LABEL_119;
  }
  v19 = 20;
  if ( !a4 )
  {
    v19 = 16;
  }
  v20 = TxfTransMgrSearchAddTrans(v18, 0LL, v17, v19, a1, (GUID **)&a5);
  v41 = v20;
  if ( v20 && !a1 )
  {
    if ( a5 )
    {
      TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
      return v41;
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5
    && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*((_QWORD *)FsContext2 + 10) + 64LL)
    && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 0x31058Du);
    }
    return 3222863968LL;
  }
  if ( v20 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, a5, 0, 1);
    ExRaiseStatus(STATUS_CANT_WAIT);
  }
  if ( v20 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
    if ( !a4 || (*(_DWORD *)(a5 + 436) & 1) == 0 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 1024, a5, 1, 1);
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL));
    v21 = a5;
    v20 = v41;
  }
  if ( a4 )
  {
    v22 = v20 == 0;
    if ( v20 < 0 )
    {
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(v21 + 16) & 2) != 0 )
    {
      TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x3105E8u);
      }
      goto LABEL_79;
    }
  }
  v22 = v20 == 0;
  if ( v20 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v21 + 240) )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive(v21) && !a4 )
      {
        TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x3105FCu);
          v20 = -1072103421;
LABEL_80:
          if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 || v20 == -1072037844 )
          {
            if ( v20 != -1072103419 && (unsigned int)(v20 + 1072103422) > 1 && v20 != -1072103327 )
            {
              return (unsigned int)v20;
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310611u);
            }
            v20 = -1072103421;
          }
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
          return (unsigned int)v20;
        }
LABEL_79:
        v20 = -1072103421;
        goto LABEL_80;
      }
      v21 = a5;
      v20 = v41;
    }
    v22 = v20 == 0;
  }
LABEL_26:
  if ( !v22 )
  {
    goto LABEL_80;
  }
  if ( a3
    && (FsContext2[52] & 0x116) == 0
    && !a2->WriteAccess
    && !a2->DeleteAccess
    && *(_QWORD *)(*(_QWORD *)(FsContext[22] + 328LL) + 24LL) != v21 )
  {
    TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v32 = FsContext[23];
      v33 = *(_QWORD *)(v32 + 248);
      v34 = *(_WORD *)(v33 + 6);
      if ( v34 > 0x40u || (v34 & 1) != 0 )
      {
        v34 = 0;
      }
      v39 = FsContext2[8] >> 1;
      LODWORD(v38) = *(unsigned __int16 *)(v32 + 7952) >> 1;
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        v39,
        a2->WriteAccess,
        KeGetCurrentThread(),
        v32,
        v38,
        *(_QWORD *)(v32 + 7960),
        v34 >> 1,
        v33 + 32,
        FsContext[22],
        *(_QWORD *)(FsContext[22] + 8LL),
        FsContext,
        v39,
        *((_QWORD *)FsContext2 + 3),
        FsContext2[52],
        a2->WriteAccess,
        a2->DeleteAccess);
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v31 = 3212891;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v31);
    return 3221225506LL;
  }
  v23 = *((_QWORD *)FsContext2 + 10);
  v24 = *(_QWORD *)(v23 + 8);
  if ( !*(_WORD *)(v24 + 304) || (*(_DWORD *)(v24 + 8) & 0x2000) == 0 || !*(_DWORD *)(v23 + 36) )
  {
    if ( a1 )
    {
      *(_QWORD *)(a1 + 392) = v21;
    }
    v25 = TxfSavepointProcessing(
            a1,
            v21,
            FsContext[22],
            (__int64)FsContext,
            *((_QWORD *)FsContext2 + 9),
            (__int64)a2,
            0,
            *(_DWORD *)(*((_QWORD *)FsContext2 + 10) + 36LL) == 0,
            a3);
    v20 = v25;
    v42 = v25;
    if ( a1 )
    {
      *(_QWORD *)(a1 + 392) = 0LL;
    }
    if ( v25 )
    {
      TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
      return v42;
    }
    *(_QWORD *)(a1 + 392) = a5;
    return (unsigned int)v20;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x310668u);
  }
  TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)&a5, 1);
  return 3222863907LL;
}
