/*
 * XREFs of TxfSetupTransactionContextFromCcb @ 0x1C00F8100
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsDetermineTransactionType @ 0x1C0059FB8 (NtfsDetermineTransactionType.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C027E748 (TxfFsctlGetTransactedVersion.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004D3D8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpippppz_EtwWriteTransfer @ 0x1C0068658 (McTemplateU0ppwwpippppz_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwddd_EtwWriteTransfer @ 0x1C00687EC (McTemplateU0ppwwpipwddd_EtwWriteTransfer.c)
 *     TxfReadOnlyFileObjectCheckTransInactive @ 0x1C006A09C (TxfReadOnlyFileObjectCheckTransInactive.c)
 *     TxfSavepointProcessing @ 0x1C0183340 (TxfSavepointProcessing.c)
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C0187D90 (TxfReferenceTxfVscbForDefaultReader.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CA54 (TxfPostTransactionRelatedWorkItem.c)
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
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r10
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 v30; // rax
  unsigned __int16 v31; // r11
  unsigned int v32; // r8d
  int v33; // r9d
  __int64 v34; // rdx
  __int64 v35; // r13
  __int64 v36; // rax
  unsigned __int16 v37; // r9
  __int64 v38; // rsi
  __int64 v39; // rax
  unsigned __int16 v40; // r11
  __int64 v41; // [rsp+20h] [rbp-98h]
  unsigned int v42; // [rsp+58h] [rbp-60h]
  unsigned int v43; // [rsp+60h] [rbp-58h]
  unsigned int v44; // [rsp+C8h] [rbp+10h]
  unsigned int v45; // [rsp+C8h] [rbp+10h]

  a5 = 0LL;
  v9 = *(_QWORD *)(a2 + 32);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(v9 + 80);
  if ( (*(_DWORD *)(v9 + 8) & 2) != 0 || a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    return 0LL;
  if ( v11 && *(_QWORD *)(v11 + 8) && (*(_DWORD *)(v11 + 4) & 2) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
    v27 = *(_QWORD *)(v9 + 80);
    v28 = *(_QWORD *)(v27 + 8);
    if ( v28 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 4));
      ++*(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
      goto LABEL_50;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v27 + 40));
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
        return 0LL;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 64) + 136LL), 1u);
      TxfReferenceTxfVscbForDefaultReader(*(_QWORD *)(v10 + 512), a2, v9);
LABEL_50:
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v10 + 512) + 64LL) + 136LL));
      return 0LL;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v29 = *(_QWORD *)(v10 + 184);
      v30 = *(_QWORD *)(v29 + 248);
      v31 = *(_WORD *)(v30 + 6);
      if ( v31 > 0x40u || (v31 & 1) != 0 )
        v31 = 0;
      v43 = *(unsigned __int16 *)(v9 + 16) >> 1;
      McTemplateU0ppwwpipdwd_EtwWriteTransfer(
        v43,
        &txftrans_c1258,
        KeGetCurrentThread(),
        v29,
        *(unsigned __int16 *)(v29 + 7952) >> 1,
        *(_QWORD *)(v29 + 7960),
        v31 >> 1,
        v30 + 32,
        *(_QWORD *)(v10 + 176),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        v10,
        *(_DWORD *)(v10 + 248),
        v43,
        *(_QWORD *)(v9 + 24),
        *(_DWORD *)(v9 + 4));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v32 = 3212539;
    goto LABEL_119;
  }
  v16 = *(_QWORD *)(v9 + 80);
  if ( !v16 || (v17 = *(_QWORD *)(v16 + 56)) == 0 || (v18 = *(_QWORD *)(*(_QWORD *)(v10 + 176) + 312LL)) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v38 = *(_QWORD *)(v10 + 184);
      v39 = *(_QWORD *)(v38 + 248);
      v40 = *(_WORD *)(v39 + 6);
      if ( v40 > 0x40u || (v40 & 1) != 0 )
        v40 = 0;
      McTemplateU0ppwwpippppz_EtwWriteTransfer(
        *(_QWORD *)(v16 + 56),
        *(_QWORD *)(v9 + 24),
        KeGetCurrentThread(),
        v38,
        *(unsigned __int16 *)(v38 + 7952) >> 1,
        *(_QWORD *)(v38 + 7960),
        v40 >> 1,
        v39 + 32,
        *(_QWORD *)(v10 + 176),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        v10,
        v16,
        *(_QWORD *)(v16 + 56),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 312LL),
        *(_QWORD *)(v9 + 24));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v32 = 3212624;
    goto LABEL_119;
  }
  v19 = 20LL;
  if ( !a4 )
    v19 = 16LL;
  v20 = TxfTransMgrSearchAddTrans(v18, 0LL, v17, v19, a1, &a5);
  v21 = v20;
  v44 = v20;
  if ( v20 && !a1 )
  {
    if ( a5 )
    {
      LOBYTE(v21) = 1;
      TxfDereferenceTransaction(&a5, v21);
      LODWORD(v21) = v44;
    }
    return (unsigned int)v21;
  }
  v22 = a5;
  if ( a5 && *(_QWORD *)(a5 + 304) != *(_QWORD *)(*(_QWORD *)(v9 + 80) + 64LL) && (*(_DWORD *)(v11 + 4) & 0x20) != 0 )
  {
    LOBYTE(v21) = 1;
    TxfDereferenceTransaction(&a5, v21);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190060, 0x31058Du);
    return 3222863968LL;
  }
  if ( v20 == 29 )
  {
    TxfPostTransactionRelatedWorkItem(a1, 256, a5, 0, 1);
    ExRaiseStatus(-1073741608);
  }
  if ( v20 == 30 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL), 1u);
    if ( !a4 || (*(_DWORD *)(a5 + 436) & 1) == 0 )
    {
      LOBYTE(v33) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 1024, a5, v33, 1);
      ExRaiseStatus(-1073741608);
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a5 + 24) + 80LL));
    v22 = a5;
    v21 = v44;
  }
  if ( a4 )
  {
    v23 = (_DWORD)v21 == 0;
    if ( (int)v21 < 0 )
      goto LABEL_26;
    if ( (*(_DWORD *)(v22 + 16) & 2) != 0 )
    {
      LOBYTE(v21) = 1;
      TxfDereferenceTransaction(&a5, v21);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x3105E8u);
      goto LABEL_79;
    }
  }
  v23 = (_DWORD)v21 == 0;
  if ( (int)v21 >= 0 )
  {
    if ( (*(_DWORD *)(v11 + 4) & 0x20) != 0 && !*(_QWORD *)(v22 + 240) )
    {
      if ( TxfReadOnlyFileObjectCheckTransInactive(v22) && !a4 )
      {
        LOBYTE(v34) = 1;
        TxfDereferenceTransaction(&a5, v34);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x3105FCu);
          LODWORD(v21) = -1072103421;
LABEL_80:
          if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 || (_DWORD)v21 == -1072037844 )
          {
            if ( (_DWORD)v21 != -1072103419 && (unsigned int)(v21 + 1072103422) > 1 && (_DWORD)v21 != -1072103327 )
              return (unsigned int)v21;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310611u);
            LODWORD(v21) = -1072103421;
          }
          _InterlockedOr((volatile signed __int32 *)(v11 + 4), 0x80u);
          return (unsigned int)v21;
        }
LABEL_79:
        LODWORD(v21) = -1072103421;
        goto LABEL_80;
      }
      v22 = a5;
      v21 = v44;
    }
    v23 = (_DWORD)v21 == 0;
  }
LABEL_26:
  if ( !v23 )
    goto LABEL_80;
  if ( a3
    && (*(_WORD *)(v9 + 104) & 0x116) == 0
    && !*(_BYTE *)(a2 + 75)
    && !*(_BYTE *)(a2 + 76)
    && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 320LL) + 24LL) != v22 )
  {
    LOBYTE(v21) = 1;
    TxfDereferenceTransaction(&a5, v21);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v35 = *(_QWORD *)(v10 + 184);
      v36 = *(_QWORD *)(v35 + 248);
      v37 = *(_WORD *)(v36 + 6);
      if ( v37 > 0x40u || (v37 & 1) != 0 )
        v37 = 0;
      v42 = *(unsigned __int16 *)(v9 + 16) >> 1;
      LODWORD(v41) = *(unsigned __int16 *)(v35 + 7952) >> 1;
      McTemplateU0ppwwpipwddd_EtwWriteTransfer(
        v42,
        *(unsigned __int8 *)(a2 + 75),
        KeGetCurrentThread(),
        v35,
        v41,
        *(_QWORD *)(v35 + 7960),
        v37 >> 1,
        v36 + 32,
        *(_QWORD *)(v10 + 176),
        *(_QWORD *)(*(_QWORD *)(v10 + 176) + 8LL),
        v10,
        v42,
        *(_QWORD *)(v9 + 24),
        *(unsigned __int16 *)(v9 + 104),
        *(unsigned __int8 *)(a2 + 75),
        *(unsigned __int8 *)(a2 + 76));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v32 = 3212891;
LABEL_119:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v32);
    return 3221225506LL;
  }
  v24 = *(_QWORD *)(v9 + 80);
  v25 = *(_QWORD *)(v24 + 8);
  if ( !*(_WORD *)(v25 + 304) || (*(_DWORD *)(v25 + 8) & 0x2000) == 0 || !*(_DWORD *)(v24 + 36) )
  {
    if ( a1 )
      *(_QWORD *)(a1 + 392) = v22;
    v26 = TxfSavepointProcessing(
            a1,
            v22,
            *(_QWORD *)(v10 + 176),
            v10,
            *(_QWORD *)(v9 + 72),
            a2,
            0,
            *(_DWORD *)(*(_QWORD *)(v9 + 80) + 36LL) == 0,
            a3);
    v21 = v26;
    v45 = v26;
    if ( a1 )
      *(_QWORD *)(a1 + 392) = 0LL;
    if ( v26 )
    {
      LOBYTE(v21) = 1;
      TxfDereferenceTransaction(&a5, v21);
      return v45;
    }
    *(_QWORD *)(a1 + 392) = a5;
    return (unsigned int)v21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190023, 0x310668u);
  LOBYTE(v21) = 1;
  TxfDereferenceTransaction(&a5, v21);
  return 3222863907LL;
}
