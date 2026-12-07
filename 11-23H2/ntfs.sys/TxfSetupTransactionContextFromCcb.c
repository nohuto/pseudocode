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

__int64 __fastcall TxfSetupTransactionContextFromCcb(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // r15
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
  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    return 0LL;
  }
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v26 = *(_QWORD *)(v9 + 80);
    v27 = *(_QWORD *)(v26 + 8);
    if ( v27 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_50;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v26 + 40));
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
  }
  v12 = *(_DWORD *)(v9 + 4);
  if ( v12 >= 0 && ((v13 = *(_QWORD *)(v9 + 80)) == 0 || !*(_QWORD *)(v13 + 56))
    || *(_DWORD *)(v10 + 248) == 160 && v12 < 0 )
  {
    if ( !a3 || v12 < 0 )
    {
      v14 = *(_QWORD *)(v10 + 512);
      if ( !v14 )
      {
        return 0LL;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v10 + 512), a2, v9);
LABEL_50:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
      return 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v28 = *(_QWORD *)(v10 + 184);
      v29 = *(_QWORD *)(v28 + 248);
      v30 = *(_WORD *)(v29 + 6);
      if ( v30 > 0x40u || (v30 & 1) != 0 )
      {
        v30 = 0;
      }
      v40 = *(unsigned __int16 *)(v9 + 16) >> 1;
      McTemplateU0ppwwpipdwd_EtwWriteTransfer(
        v40,
        &txftrans_c1258,
        KeGetCurrentThread(),
        v28,
        *(unsigned __int16 *)(v28 + 7952) >> 1,
        *(_QWORD *)(v28 + 7960),
        v30 >> 1,
        v29 + 32,
        *(_QWORD *)(v10 + 176),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        v10,
        *(_DWORD *)(v10 + 248),
        v40,
        *(_QWORD *)(v9 + 24),
        *(_DWORD *)(v9 + 4));
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v31 = 3212539;
    goto LABEL_119;
  }
  v16 = *(_QWORD *)(v9 + 80);
  if ( !v16 || (v17 = *(_KTRANSACTION **)(v16 + 56)) == 0LL || (v18 = *(_QWORD *)(*(_QWORD *)(v10 + 176) + 320LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v35 = *(_QWORD *)(v10 + 184);
      v36 = *(_QWORD *)(v35 + 248);
      v37 = *(_WORD *)(v36 + 6);
      if ( v37 > 0x40u || (v37 & 1) != 0 )
      {
        v37 = 0;
      }
      McTemplateU0ppwwpippppz_EtwWriteTransfer(
        *(_QWORD *)(v16 + 56),
        *(_QWORD *)(v9 + 24),
        KeGetCurrentThread(),
        v35,
        *(unsigned __int16 *)(v35 + 7952) >> 1,
        *(_QWORD *)(v35 + 7960),
        v37 >> 1,
        v36 + 32,
        *(_QWORD *)(v10 + 176),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        v10,
        v16,
        *(_QWORD *)(v16 + 56),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 320LL),
        *(_QWORD *)(v9 + 24));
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
      TxfDereferenceTransaction(&a5, 1);
      return v41;
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5 && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    TxfDereferenceTransaction(&a5, 1);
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
      TxfDereferenceTransaction(&a5, 1);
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
        TxfDereferenceTransaction(&a5, 1);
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
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 328LL) + 24LL) != v21 )
  {
    TxfDereferenceTransaction(&a5, 1);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v32 = *(_QWORD *)(v10 + 184);
      v33 = *(_QWORD *)(v32 + 248);
      v34 = *(_WORD *)(v33 + 6);
      if ( v34 > 0x40u || (v34 & 1) != 0 )
      {
        v34 = 0;
      }
      v39 = *(unsigned __int16 *)(v9 + 16) >> 1;
      LODWORD(v38) = *(unsigned __int16 *)(v32 + 7952) >> 1;
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        v39,
        *(unsigned __int8 *)(a2 + 75),
        KeGetCurrentThread(),
        v32,
        v38,
        *(_QWORD *)(v32 + 7960),
        v34 >> 1,
        v33 + 32,
        *(_QWORD *)(v10 + 176),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        v10,
        v39,
        *(_QWORD *)(v9 + 24),
        *(unsigned __int16 *)(v9 + 104),
        *(unsigned __int8 *)(a2 + 75),
        *(unsigned __int8 *)(a2 + 76));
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
  v23 = *(_QWORD *)(v9 + 80);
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
            *(_QWORD *)(v10 + 176),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    v20 = v25;
    v42 = v25;
    if ( a1 )
    {
      *(_QWORD *)(a1 + 392) = 0LL;
    }
    if ( v25 )
    {
      TxfDereferenceTransaction(&a5, 1);
      return v42;
    }
    *(_QWORD *)(a1 + 392) = a5;
    return (unsigned int)v20;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x310668u);
  }
  TxfDereferenceTransaction(&a5, 1);
  return 3222863907LL;
}
