/*
 * XREFs of TxfInitializeTxfDir @ 0x1C01A30F8
 * Callers:
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E2A4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x1C005584C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065154 (TxfClearTxfDataAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDB8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C430 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01A6B04 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C01A6B3C (TxfReadTxfDataAttribute.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  _DWORD *v11; // rax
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
  __int128 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // [rsp+58h] [rbp-170h]
  int v27; // [rsp+68h] [rbp-160h] BYREF
  _DWORD *v28; // [rsp+70h] [rbp-158h]
  _QWORD *v29; // [rsp+78h] [rbp-150h]
  __int64 v30[12]; // [rsp+80h] [rbp-148h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v32; // [rsp+F0h] [rbp-D8h]
  __int128 v33; // [rsp+100h] [rbp-C8h]
  __int64 v34; // [rsp+110h] [rbp-B8h]
  __int128 v35; // [rsp+118h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+128h] [rbp-A0h]
  __int128 v37; // [rsp+138h] [rbp-90h]
  __int64 v38; // [rsp+148h] [rbp-80h]
  __int128 v39; // [rsp+150h] [rbp-78h] BYREF
  __int128 v40; // [rsp+160h] [rbp-68h]
  __int128 v41; // [rsp+170h] [rbp-58h]
  __int64 v42; // [rsp+180h] [rbp-48h]

  v6 = a3;
  v28 = a1;
  v29 = a2;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v27 = 0;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6328) )
  {
    v10 = *(_QWORD *)(v9 + 6312);
    if ( !v10 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v10 = a2[12];
  }
  memset(v30, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (__int64)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6328LL),
          v6,
          0);
  v13 = (__int64)v11;
  v26 = (int)v11;
  if ( !v11 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v12, &txftxfdir_c536, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330220u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, *(_QWORD *)(v10 + 176) + 8, *(_QWORD *)(v10 + 176), 3342880LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000001, 0x330224u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741823, *(_QWORD *)(v10 + 176) + 8, *(_QWORD *)(v10 + 176), 3342884LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v27) && v27 != *(_DWORD *)(*(_QWORD *)(v13 + 312) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v13);
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    *(_QWORD *)(v13 + 304) = 0LL;
    *(_QWORD *)&v35 = a2[11];
    *(_QWORD *)&v36 = 0LL;
    DWORD2(v35) = 2;
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v13, 0LL, &v35);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v13 + 4) |= 0x20000u;
  v14 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, (_QWORD *)v13, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(v15, *v14, a2 == *(_QWORD **)(a2[2] + 6328LL), 0);
    v17 = *(_DWORD *)(v13 + 176);
    if ( (_BYTE)v6 )
    {
      *(_DWORD *)(v13 + 176) = v17 | 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v13, 0LL);
    }
    else if ( v17 >= 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v16, &txftxfdir_c622, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330276u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v26 + 8, v26, 3342966LL);
    }
    v18 = (_DWORD *)(v13 + 8);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v13,
            (_DWORD *)(v13 + 8),
            0x90u,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v30) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v19, &txftxfdir_c675, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3302ACu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v18, v26, 3343020LL);
    }
    v20 = v30[0] + *(unsigned __int16 *)(v30[0] + 20);
    LOBYTE(v20) = *(_BYTE *)(*(unsigned int *)(v20 + 16) + v20 + 28) & 3;
    if ( (_BYTE)v20 != 2 )
    {
      a1[107] |= 0x2000u;
      if ( a5 )
      {
        if ( (a1[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v20, &txftxfdir_c657, "TxfInitializeTxfDir", a2, a2 + 84);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330299u);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v18, v26, 3343001LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v13, v18, 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (unsigned __int64)v30) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v14, v30[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v14 + 272), *v14, (struct _CC_FILE_SIZES *)(*v14 + 24));
    }
    NtfsCleanupAttributeContext(v21, v30);
    memset(v30, 0, 0x58uLL);
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v13, &v31) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c737, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 745, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3302EAu);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v26 + 8, v26, 3343082LL);
    }
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    *(_QWORD *)(v13 + 304) = 0LL;
    *(_QWORD *)&v39 = a2[11];
    *(_QWORD *)&v40 = 0LL;
    DWORD2(v39) = 2;
    v23 = &v39;
LABEL_16:
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v13, 0LL, v23);
    NtfsCleanupAttributeContext(v24, v30);
    memset(v30, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (DWORD2(v31) & 0xFFFFFFFD) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c772, "TxfInitializeTxfDir", a2, a2 + 84);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 780, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33030Du);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v26 + 8, v26, 3343117LL);
  }
  if ( !DWORD2(v31) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6328LL) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c792, "TxfInitializeTxfDir", a2, a2 + 84);
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 800, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330321u);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v26 + 8, v26, 3343137LL);
    }
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    *(_QWORD *)(v13 + 304) = 0LL;
    *(_QWORD *)&v31 = a2[11];
    *(_QWORD *)&v32 = 0LL;
    DWORD2(v31) = 2;
    v23 = &v31;
    goto LABEL_16;
  }
LABEL_17:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v14, 1, 2u, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v14, 0LL, a2 == *(_QWORD **)(a2[2] + 6328LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v14 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(*v14 + 176),
      *v14,
      0,
      0LL,
      0LL,
      (_OWORD *)(*v14 + 640));
  if ( a1[6] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream((__int64)a1, *v14, 0, 0);
  NtfsCleanupAttributeContext(v25, v30);
}
