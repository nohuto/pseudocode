/*
 * XREFs of TxfInitializeTxfDir
 * Callers:
 *     TxfFsctlCreateSecondaryRm
 *     TxfStartRm
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0spj_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfAddTxfDataAttributeInternal
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfDataAttribute
 *     TxfReadTxfEpoch
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  int *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int128 *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // [rsp+58h] [rbp-170h]
  int v26; // [rsp+68h] [rbp-160h] BYREF
  __int64 v27; // [rsp+70h] [rbp-158h]
  _QWORD *v28; // [rsp+78h] [rbp-150h]
  __int64 v29[12]; // [rsp+80h] [rbp-148h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v31; // [rsp+F0h] [rbp-D8h]
  __int128 v32; // [rsp+100h] [rbp-C8h]
  __int64 v33; // [rsp+110h] [rbp-B8h]
  __int128 v34; // [rsp+118h] [rbp-B0h] BYREF
  __int128 v35; // [rsp+128h] [rbp-A0h]
  __int128 v36; // [rsp+138h] [rbp-90h]
  __int64 v37; // [rsp+148h] [rbp-80h]
  __int128 v38; // [rsp+150h] [rbp-78h] BYREF
  __int128 v39; // [rsp+160h] [rbp-68h]
  __int128 v40; // [rsp+170h] [rbp-58h]
  __int64 v41; // [rsp+180h] [rbp-48h]

  v6 = a3;
  v27 = a1;
  v28 = a2;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v26 = 0;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6328) )
  {
    v10 = *(_QWORD *)(v9 + 6312);
    if ( !v10 )
    {
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v29, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (_LIST_ENTRY *)a1,
          v10,
          0LL,
          (const UNICODE_STRING *)L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6328LL),
          v6,
          0);
  v13 = (__int64)v11;
  v25 = (__int64)v11;
  if ( !v11 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v12, &txftxfdir_c536, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330220u);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0190006,
        (__int64 *)(*(_QWORD *)(v10 + 176) + 8LL),
        *(_QWORD *)(v10 + 176),
        3342880LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000001, 0x330224u);
    }
    NtfsRaiseStatusInternal(
      a1,
      0xC0000001,
      (__int64 *)(*(_QWORD *)(v10 + 176) + 8LL),
      *(_QWORD *)(v10 + 176),
      3342884LL);
  }
  if ( TxfReadTxfEpoch((_LIST_ENTRY *)a1, (__int64)v11, &v26) && v26 != *(_DWORD *)(*(_QWORD *)(v13 + 320) + 584LL) )
  {
    TxfClearTxfDataAttribute((_LIST_ENTRY *)a1, v13);
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    *(_QWORD *)(v13 + 312) = 0LL;
    *(_QWORD *)&v34 = a2[11];
    *(_QWORD *)&v35 = 0LL;
    DWORD2(v34) = 2;
    TxfAddTxfDataAttributeInternal((_LIST_ENTRY *)a1, (__int64)a2, v13, 0LL, &v34);
    NtfsCheckpointCurrentTransaction(a1);
  }
  *(_DWORD *)(v13 + 4) |= 0x20000u;
  v14 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((_LIST_ENTRY *)a1, v13, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(v15, *v14, a2 == *(_QWORD **)(a2[2] + 6328LL), 0);
    v17 = *(_DWORD *)(v13 + 176);
    if ( (_BYTE)v6 )
    {
      *(_DWORD *)(v13 + 176) = v17 | 0x80000000;
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v13, 0LL);
    }
    else if ( v17 >= 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v16, &txftxfdir_c622, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330276u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v25 + 8), v25, 3342966LL);
    }
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v13,
            (int *)(v13 + 8),
            144LL,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v29) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v18, &txftxfdir_c675, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3302ACu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v13 + 8), v25, 3343020LL);
    }
    v19 = v29[0] + *(unsigned __int16 *)(v29[0] + 20);
    LOBYTE(v19) = *(_BYTE *)(*(unsigned int *)(v19 + 16) + v19 + 28) & 3;
    if ( (_BYTE)v19 != 2 )
    {
      *(_DWORD *)(a1 + 428) |= 0x2000u;
      if ( a5 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v19, &txftxfdir_c657, "TxfInitializeTxfDir", a2, a2 + 84);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330299u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v13 + 8), v25, 3343001LL);
      }
    }
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v13,
           (int *)(v13 + 8),
           160LL,
           &NtfsFileNameIndex,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v29) )
    {
      NtfsUpdateScbFromAttribute(a1, *v14, v29[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v14 + 272), *v14, (_CC_FILE_SIZES *)(*v14 + 24));
    }
    NtfsCleanupAttributeContext(v20, v29);
    memset(v29, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute((_LIST_ENTRY *)a1, v13, (__int64)&v30) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c737, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 745, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x3302EAu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v25 + 8), v25, 3343082LL);
    }
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    *(_QWORD *)(v13 + 312) = 0LL;
    *(_QWORD *)&v38 = a2[11];
    *(_QWORD *)&v39 = 0LL;
    DWORD2(v38) = 2;
    v22 = &v38;
LABEL_16:
    TxfAddTxfDataAttributeInternal((_LIST_ENTRY *)a1, (__int64)a2, v13, 0LL, v22);
    NtfsCleanupAttributeContext(v23, v29);
    memset(v29, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (DWORD2(v30) & 0xFFFFFFFD) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c772, "TxfInitializeTxfDir", a2, a2 + 84);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 780, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x33030Du);
    }
    NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v25 + 8), v25, 3343117LL);
  }
  if ( !DWORD2(v30) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6328LL) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v21, &txftxfdir_c792, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 800, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x330321u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v25 + 8), v25, 3343137LL);
    }
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    *(_QWORD *)(v13 + 312) = 0LL;
    *(_QWORD *)&v30 = a2[11];
    *(_QWORD *)&v31 = 0LL;
    DWORD2(v30) = 2;
    v22 = &v30;
    goto LABEL_16;
  }
LABEL_17:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v14, 1, 2u, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v14, 0LL, a2 == *(_QWORD **)(a2[2] + 6328LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v14 + 640) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v14 + 176), *v14, 0, 0LL, 0LL, (_OWORD *)(*v14 + 640));
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsDeleteInternalAttributeStream(a1, *v14, 0, 0);
  NtfsCleanupAttributeContext(v24, v29);
}
