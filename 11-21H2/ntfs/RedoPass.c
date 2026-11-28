/*
 * XREFs of RedoPass @ 0x1C02503DC
 * Callers:
 *     NtfsRestartVolume @ 0x1C019BEDC (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     LfsReadLogRecord @ 0x1C0180300 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsCheckLogRecord @ 0x1C0183B9C (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0183F7C (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C024F7F8 (FindDirtyPage.c)
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r12
  char v9; // r15
  unsigned __int16 *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rsi
  unsigned int v13; // r10d
  unsigned __int16 *v14; // r8
  __int16 v15; // r9
  unsigned __int64 v16; // rcx
  char *v17; // rax
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  ULONG *v22; // r15
  unsigned int v23; // esi
  int v24; // r14d
  unsigned __int16 v25; // dx
  unsigned int v26; // r8d
  unsigned int v27; // edx
  unsigned int v28; // r9d
  PLONGLONG v29; // [rsp+28h] [rbp-120h]
  LARGE_INTEGER Lsn; // [rsp+78h] [rbp-D0h] BYREF
  int v31; // [rsp+80h] [rbp-C8h]
  unsigned int i; // [rsp+84h] [rbp-C4h]
  int v33[2]; // [rsp+88h] [rbp-C0h] BYREF
  ULONG BitMapBuffer[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+98h] [rbp-B0h]
  unsigned __int16 *v36[21]; // [rsp+A0h] [rbp-A8h] BYREF
  char v37; // [rsp+158h] [rbp+10h]
  PVOID BcbVoid; // [rsp+160h] [rbp+18h] BYREF
  __int64 v39; // [rsp+168h] [rbp+20h]

  v39 = a4;
  memset(v36, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v35 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v37 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
    return;
  LfsReadLogRecord(v8, a3, 3, v36, (_DWORD *)(a1 + 440));
  do
  {
    *(_QWORD *)BitMapBuffer = 0LL;
    v10 = v36[9];
    if ( LODWORD(v36[7]) == 1 )
    {
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v36,
              v36[9],
              (unsigned int)v36[8],
              HIDWORD(v36[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 440)) )
      {
        v39 = 0xE5001E0A72LL;
        NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968754, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0A72LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0A72u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968754LL);
      }
      if ( v10[7] )
      {
        v11 = *((_QWORD *)v10 + 3);
        v12 = v10[6];
        if ( FindDirtyPage(v39, v10[6], v11) )
        {
          if ( Lsn.QuadPart >= MEMORY[0x18] )
          {
            *(_QWORD *)v33 = 0LL;
            v13 = *(_DWORD *)(a2 + 4876);
            if ( v13 >= 2 )
              goto LABEL_34;
            v14 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4904) + 208LL);
            v15 = v14[3] & 1;
            if ( v15 )
            {
              if ( !(_WORD)v12 || (unsigned __int16)v12 > v14[1] )
                goto LABEL_65;
            }
            else if ( (unsigned __int16)v12 < 0x18u
                   || (v16 = *v14, (unsigned int)v12 >= (unsigned int)v16 * v14[1] + 24)
                   || (v12 - 24) % v16 )
            {
LABEL_65:
              *(_DWORD *)(a1 + 440) = 75;
              v36[13] = (unsigned __int16 *)0xED001E0AADLL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968813, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0AADLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0AADu);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968813LL);
            }
            if ( v15 )
              v17 = (char *)v14 + (int)((v12 - 1) * *v14) + 24;
            else
              v17 = (char *)v14 + v12;
            if ( *(_DWORD *)v17 != -1 )
            {
              *(_DWORD *)(a1 + 440) = 76;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968822, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0AB6LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0AB6u);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968822LL);
            }
            if ( !v13 )
            {
              v18 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v18[3] & 1) != 0 )
                v19 = (*((_DWORD *)v17 + 1) - 1) * (unsigned int)*v18 + 24LL;
              else
                v19 = *((unsigned int *)v17 + 1);
              v17 = (char *)v18 + v19;
            }
            v20 = *(_QWORD *)(*((_QWORD *)v17 + 4) + 24LL);
            if ( !v20 )
            {
              *(_DWORD *)(a1 + 440) = 77;
              v36[12] = (unsigned __int16 *)0xEF001E0ACELL;
              NtfsAttachCorruptionSimple(a1, 1LL, 0x802u, 1968846, 0);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0ACELL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0ACEu);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968846LL);
            }
            if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v20 + 384, v11, (LONGLONG *)v33, 0LL, 0LL, 0LL, 0LL, 0LL)
              && *(_QWORD *)v33 != -1LL )
            {
              if ( (*(_DWORD *)(v20 + 496) & 1) != 0 && !v9 )
              {
                if ( v10[3] )
                {
                  v21 = (((unsigned __int64)v10[10] << 9) + (*((_QWORD *)v10 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
                  *(_QWORD *)(a2 + 1952) = v21;
                  if ( v21 )
                    *(_QWORD *)(a2 + 1952) = v21 - 0x400000;
                }
                v37 = 1;
              }
LABEL_34:
              v22 = 0LL;
              v23 = v10[3];
              if ( !BYTE1(v36[10]) )
                v22 = (ULONG *)((char *)v10 + v10[2]);
              v24 = v10[3];
              v31 = v24;
              v25 = v10[7];
              if ( *((_QWORD *)v10 + 3) + v25 > (__int64)(MEMORY[0x10] + MEMORY[0xC]) )
              {
                MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (Dir"
                                                                "tyPage->Vcn + DirtyPage->LcnsToFollow )");
                v25 = v10[7];
              }
              v26 = v25;
              for ( i = v25; v26; i = v26 )
              {
                v27 = v10[8] + v10[9] + (v10[10] << 9);
                if ( *(_QWORD *)(8 * (*((_QWORD *)v10 + 3) + v26 - MEMORY[0x10]) + 0x18LL) )
                  break;
                if ( !v24 )
                  v24 = 1;
                v31 = v24;
                v28 = --v26 << *(_DWORD *)(a2 + 488);
                if ( v27 + v23 > v28 )
                {
                  if ( v27 < v28 )
                    v23 = v28 - v27;
                  else
                    v23 = 0;
                }
              }
              if ( !v23 && v24 )
              {
                v9 = v37;
              }
              else
              {
                LODWORD(v29) = v23;
                DoAction(
                  a1,
                  a2,
                  (__int64)v10,
                  *v10,
                  v22,
                  (size_t)v29,
                  (unsigned int)v36[8],
                  &Lsn,
                  0LL,
                  &BcbVoid,
                  BitMapBuffer);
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
                v9 = v37;
              }
            }
          }
        }
      }
    }
  }
  while ( LfsReadNextLogRecord(v8, (__int64)v36, &Lsn, a1 + 440) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v8, v36);
}
