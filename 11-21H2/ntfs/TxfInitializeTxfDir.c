/*
 * XREFs of TxfInitializeTxfDir @ 0x1C018DCBC
 * Callers:
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02709D8 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0009780 (NtfsIncrementCloseCounts.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C0052D9C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C016BA38 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01912D4 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C019130C (TxfReadTxfDataAttribute.c)
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  _DWORD *v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  size_t v26; // [rsp+40h] [rbp-188h]
  size_t v27; // [rsp+40h] [rbp-188h]
  int v28; // [rsp+58h] [rbp-170h]
  int v29; // [rsp+68h] [rbp-160h] BYREF
  __int64 v30; // [rsp+70h] [rbp-158h]
  _QWORD *v31; // [rsp+78h] [rbp-150h]
  __int64 v32[12]; // [rsp+80h] [rbp-148h] BYREF
  __int128 v33; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+F0h] [rbp-D8h]
  __int128 v35; // [rsp+100h] [rbp-C8h]
  __int64 v36; // [rsp+110h] [rbp-B8h]
  __int64 v37[2]; // [rsp+118h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+128h] [rbp-A0h]
  __int128 v39; // [rsp+138h] [rbp-90h]
  __int64 v40; // [rsp+148h] [rbp-80h]
  __int64 v41[2]; // [rsp+150h] [rbp-78h] BYREF
  __int128 v42; // [rsp+160h] [rbp-68h]
  __int128 v43; // [rsp+170h] [rbp-58h]
  __int64 v44; // [rsp+180h] [rbp-48h]

  v6 = a3;
  v30 = a1;
  v31 = a2;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v29 = 0;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6312) )
  {
    v10 = *(_QWORD *)(v9 + 6296);
    if ( !v10 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v10 = a2[12];
  }
  memset(v32, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (_QWORD *)a1,
          v10,
          0LL,
          (const void **)L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6312LL),
          v6,
          0);
  v13 = v11;
  v28 = v11;
  if ( !v11 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v12, &txftxfdir_c536, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330220u);
      NtfsRaiseStatusInternal(a1, -1072103418, *(_QWORD *)(v10 + 176) + 8, *(_QWORD *)(v10 + 176), 3342880LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x330224u);
    NtfsRaiseStatusInternal(a1, -1073741823, *(_QWORD *)(v10 + 176) + 8, *(_QWORD *)(v10 + 176), 3342884LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v29) && v29 != *(_DWORD *)(*(_QWORD *)(v13 + 312) + 584LL) )
  {
    TxfClearTxfDataAttribute(a1, v13);
    *(_OWORD *)v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    *(_QWORD *)(v13 + 304) = 0LL;
    v37[0] = a2[11];
    *(_QWORD *)&v38 = 0LL;
    LODWORD(v37[1]) = 2;
    TxfAddTxfDataAttributeInternal(a1, (__int64)a2, v13, 0LL, v37);
    NtfsCheckpointCurrentTransaction(a1);
  }
  *(_DWORD *)(v13 + 4) |= 0x20000u;
  v14 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory(a1, v13, (__int64)(a2 + 10));
    NtfsIncrementCloseCounts(v15, *v14, a2 == *(_QWORD **)(a2[2] + 6312LL), 0);
    v17 = *(_DWORD *)(v13 + 176);
    if ( (_BYTE)v6 )
    {
      *(_DWORD *)(v13 + 176) = v17 | 0x80000000;
      NtfsUpdateStandardInformation(a1, v13, 0LL);
    }
    else if ( v17 >= 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v16, &txftxfdir_c622, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330276u);
      NtfsRaiseStatusInternal(a1, -1072103418, v28 + 8, v28, 3342966LL);
    }
    v18 = (_DWORD *)(v13 + 8);
    LODWORD(v26) = 0;
    if ( !NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 144, &NtfsFileNameIndex, 0LL, 0, 0LL, v26, (__int64)v32) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v19, &txftxfdir_c675, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3302ACu);
      NtfsRaiseStatusInternal(a1, -1072103418, (int)v18, v28, 3343020LL);
    }
    v20 = v32[0] + *(unsigned __int16 *)(v32[0] + 20);
    LOBYTE(v20) = *(_BYTE *)(*(unsigned int *)(v20 + 16) + v20 + 28) & 3;
    if ( (_BYTE)v20 != 2 )
    {
      *(_DWORD *)(a1 + 420) |= 0x2000u;
      if ( a5 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v20, &txftxfdir_c657, "TxfInitializeTxfDir", a2, a2 + 84);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330299u);
        NtfsRaiseStatusInternal(a1, -1072103418, (int)v18, v28, 3343001LL);
      }
    }
    LODWORD(v27) = 0;
    if ( NtfsLookupInFileRecord(a1, v13, v18, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v27, (__int64)v32) )
    {
      NtfsUpdateScbFromAttribute(a1, *v14, v32[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v14 + 272), *v14, (struct _CC_FILE_SIZES *)(*v14 + 24));
    }
    NtfsCleanupAttributeContext(v21, v32);
    memset(v32, 0, 0x58uLL);
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v13, &v33) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c737, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 745, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x3302EAu);
      NtfsRaiseStatusInternal(a1, -1072103418, v28 + 8, v28, 3343082LL);
    }
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    *(_QWORD *)(v13 + 304) = 0LL;
    v41[0] = a2[11];
    *(_QWORD *)&v42 = 0LL;
    LODWORD(v41[1]) = 2;
    v23 = v41;
LABEL_16:
    TxfAddTxfDataAttributeInternal(a1, (__int64)a2, v13, 0LL, v23);
    NtfsCleanupAttributeContext(v24, v32);
    memset(v32, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (DWORD2(v33) & 0xFFFFFFFD) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c772, "TxfInitializeTxfDir", a2, a2 + 84);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 780, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x33030Du);
    NtfsRaiseStatusInternal(a1, -1072103418, v28 + 8, v28, 3343117LL);
  }
  if ( !DWORD2(v33) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6312LL) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c792, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 800, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330321u);
      NtfsRaiseStatusInternal(a1, -1072103418, v28 + 8, v28, 3343137LL);
    }
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    *(_QWORD *)(v13 + 304) = 0LL;
    *(_QWORD *)&v33 = a2[11];
    *(_QWORD *)&v34 = 0LL;
    DWORD2(v33) = 2;
    v23 = (__int64 *)&v33;
    goto LABEL_16;
  }
LABEL_17:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v14, 1, 2u, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v14, 0LL, a2 == *(_QWORD **)(a2[2] + 6312LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v14 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v14 + 176), *v14, 0, 0LL, 0LL, (_OWORD *)(*v14 + 640));
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsDeleteInternalAttributeStream(a1, *v14, 0, 0);
  NtfsCleanupAttributeContext(v25, v32);
}
