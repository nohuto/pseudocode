/*
 * XREFs of RedoPass @ 0x1C0258190
 * Callers:
 *     NtfsRestartVolume @ 0x1C01AFE4C (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072BF4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsCheckLogRecord @ 0x1C0156060 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0156200 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0156774 (DoAction.c)
 *     LfsTerminateLogQuery @ 0x1C0159954 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159A78 (LfsReadLogRecord.c)
 *     FindDirtyPage @ 0x1C01DF8DC (FindDirtyPage.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  char v9; // r15
  _DWORD *v10; // r12
  unsigned __int16 *v11; // rbx
  signed __int64 v12; // r14
  __int64 v13; // rsi
  unsigned int v14; // r10d
  unsigned __int16 *v15; // r8
  __int16 v16; // r9
  int v17; // eax
  unsigned __int64 v18; // rcx
  char *v19; // rax
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rsi
  unsigned __int64 v23; // rdx
  ULONG *v24; // r14
  unsigned int v25; // esi
  int v26; // r15d
  unsigned int v27; // r8d
  unsigned int v28; // edx
  unsigned int v29; // r9d
  __int64 v30; // rbx
  PLONGLONG v31; // [rsp+28h] [rbp-130h]
  LARGE_INTEGER Lsn; // [rsp+78h] [rbp-E0h] BYREF
  int v33; // [rsp+80h] [rbp-D8h]
  unsigned int i; // [rsp+84h] [rbp-D4h]
  int v35[2]; // [rsp+88h] [rbp-D0h] BYREF
  ULONG BitMapBuffer[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-C0h]
  __int64 v38; // [rsp+A0h] [rbp-B8h]
  unsigned __int16 *v39[21]; // [rsp+B0h] [rbp-A8h] BYREF
  char v40; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v42; // [rsp+178h] [rbp+20h]

  v42 = a4;
  memset(v39, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v37 = v8;
  v38 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v40 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  v10 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(v8, a3, 3, v39, (_DWORD *)(a1 + 448));
  do
  {
    *(_QWORD *)BitMapBuffer = 0LL;
    v11 = v39[9];
    if ( LODWORD(v39[7]) != 1 )
      goto LABEL_60;
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v39,
            v39[9],
            (unsigned int)v39[8],
            HIDWORD(v39[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            (_DWORD *)(a1 + 448)) )
    {
      v42 = 0xE5001E0A9FLL;
      NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968799, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A9FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0A9Fu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968799LL);
    }
    if ( !v11[7] )
      goto LABEL_60;
    v12 = *((_QWORD *)v11 + 3);
    v13 = v11[6];
    if ( !FindDirtyPage(v42, v11[6], v12) || Lsn.QuadPart < MEMORY[0x18] )
      goto LABEL_60;
    *(_QWORD *)v35 = 0LL;
    v14 = *(_DWORD *)(a2 + 4892);
    if ( v14 >= 2 )
      goto LABEL_37;
    v15 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    v16 = v15[3] & 1;
    if ( v16 )
    {
      if ( !(_WORD)v13 || (unsigned __int16)v13 > v15[1] )
        goto LABEL_12;
    }
    else if ( (unsigned __int16)v13 < 0x18u
           || (v18 = *v15, (unsigned int)v13 >= (unsigned int)v18 * v15[1] + 24)
           || (v13 - 24) % v18 )
    {
LABEL_12:
      v17 = 0;
      goto LABEL_13;
    }
    v17 = 1;
LABEL_13:
    if ( !v17 )
    {
      *v10 = 75;
      NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968858, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0ADALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0ADAu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968858LL);
    }
    if ( v16 )
      v19 = (char *)v15 + (int)((v13 - 1) * *v15) + 24;
    else
      v19 = (char *)v15 + v13;
    if ( *(_DWORD *)v19 != -1 )
    {
      *v10 = 76;
      v37 = 0xEE001E0AE3LL;
      NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968867, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0AE3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0AE3u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968867LL);
    }
    if ( !v14 )
    {
      v20 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v20[3] & 1) != 0 )
        v21 = (*((_DWORD *)v19 + 1) - 1) * (unsigned int)*v20 + 24LL;
      else
        v21 = *((unsigned int *)v19 + 1);
      v19 = (char *)v20 + v21;
    }
    v22 = *(_QWORD *)(*((_QWORD *)v19 + 4) + 24LL);
    if ( !v22 )
    {
      *v10 = 77;
      v39[12] = (unsigned __int16 *)0xEF001E0AFBLL;
      NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968891, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0AFBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0AFBu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968891LL);
    }
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v22 + 384, v12, (LONGLONG *)v35, 0LL, 0LL, 0LL, 0LL, 0LL)
      && *(_QWORD *)v35 != -1LL )
    {
      if ( (*(_DWORD *)(v22 + 496) & 1) != 0 && !v9 )
      {
        if ( v11[3] )
        {
          v23 = (((unsigned __int64)v11[10] << 9) + (*((_QWORD *)v11 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
          *(_QWORD *)(a2 + 1952) = v23;
          if ( v23 )
            *(_QWORD *)(a2 + 1952) = v23 - 0x400000;
        }
        v40 = 1;
      }
LABEL_37:
      v24 = 0LL;
      v25 = v11[3];
      if ( !BYTE1(v39[10]) )
        v24 = (ULONG *)((char *)v11 + v11[2]);
      v26 = v11[3];
      v33 = v26;
      if ( *((_QWORD *)v11 + 3) + v11[7] > (__int64)(MEMORY[0x10] + MEMORY[0xC]) )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (DirtyPage->"
                                                        "Vcn + DirtyPage->LcnsToFollow )");
      v27 = v11[7];
      for ( i = v27; v27; i = v27 )
      {
        v28 = v11[8] + v11[9] + (v11[10] << 9);
        if ( *(_QWORD *)(8 * (*((_QWORD *)v11 + 3) + v27 - MEMORY[0x10]) + 0x18LL) )
          break;
        if ( !v26 )
          v26 = 1;
        v33 = v26;
        v29 = --v27 << *(_DWORD *)(a2 + 488);
        if ( v28 + v25 > v29 )
        {
          if ( v28 < v29 )
            v25 = v29 - v28;
          else
            v25 = 0;
        }
      }
      if ( !v25 && v26 )
      {
        v9 = v40;
      }
      else
      {
        LODWORD(v31) = v25;
        DoAction(a1, a2, (__int64)v11, *v11, v24, (size_t)v31, (unsigned int)v39[8], &Lsn, 0LL, &BcbVoid, BitMapBuffer);
        if ( *(_QWORD *)BitMapBuffer )
          **(_QWORD **)BitMapBuffer = Lsn.QuadPart;
        if ( BcbVoid )
        {
          CcSetDirtyPinnedData(BcbVoid, &Lsn);
          if ( BcbVoid )
          {
            CcUnpinData(BcbVoid);
            BcbVoid = 0LL;
          }
        }
        v9 = v40;
      }
    }
LABEL_60:
    v30 = v37;
  }
  while ( LfsReadNextLogRecord(v37, (__int64)v39, &Lsn, a1 + 448) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v30, v39);
}
