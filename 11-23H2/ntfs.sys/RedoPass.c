/*
 * XREFs of RedoPass
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     DoAction
 *     FindDirtyPage
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 *     LfsTerminateLogQuery
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall RedoPass(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  char v9; // r15
  _DWORD *v10; // r12
  unsigned __int16 *v11; // rbx
  signed __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // r9
  unsigned int v15; // r10d
  unsigned __int16 *v16; // r8
  __int16 v17; // r9
  int v18; // eax
  unsigned __int64 v19; // rcx
  char *v20; // rax
  unsigned __int16 *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  unsigned int *v25; // r14
  int v26; // esi
  int v27; // r15d
  unsigned int v28; // r8d
  unsigned int v29; // edx
  unsigned int v30; // r9d
  __int64 v31; // rbx
  PLONGLONG v32; // [rsp+28h] [rbp-130h]
  __int64 v33; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v34; // [rsp+70h] [rbp-E8h]
  LARGE_INTEGER Lsn; // [rsp+78h] [rbp-E0h] BYREF
  int v36; // [rsp+80h] [rbp-D8h]
  unsigned int v37; // [rsp+84h] [rbp-D4h]
  int v38[2]; // [rsp+88h] [rbp-D0h] BYREF
  ULONG BitMapBuffer[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-C0h]
  __int64 v41; // [rsp+A0h] [rbp-B8h]
  unsigned __int16 *v42[21]; // [rsp+B0h] [rbp-A8h] BYREF
  char v43; // [rsp+168h] [rbp+10h]
  PVOID BcbVoid; // [rsp+170h] [rbp+18h] BYREF
  __int64 v45; // [rsp+178h] [rbp+20h]

  v45 = a4;
  memset(v42, 0, 0x58uLL);
  Lsn.QuadPart = a3;
  v8 = *(_QWORD *)(a2 + 232);
  v40 = v8;
  v41 = v8;
  BcbVoid = 0LL;
  v9 = 0;
  v43 = 0;
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 208) + 4LL) )
  {
    return;
  }
  v10 = (_DWORD *)(a1 + 448);
  LfsReadLogRecord(v8, a3, 3, v42, (_DWORD *)(a1 + 448));
  do
  {
    v33 = 0LL;
    *(_QWORD *)BitMapBuffer = 0LL;
    v11 = v42[9];
    if ( LODWORD(v42[7]) != 1 )
    {
      goto LABEL_61;
    }
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v42,
            v42[9],
            (unsigned int)v42[8],
            HIDWORD(v42[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            (_DWORD *)(a1 + 448)) )
    {
      v45 = 0xE5001E0AF3LL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xE5001E0AF3LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE5001E0AF3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0AF3u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1968883LL);
    }
    if ( !v11[7] )
    {
      goto LABEL_61;
    }
    v12 = *((_QWORD *)v11 + 3);
    v13 = v11[6];
    if ( !FindDirtyPage(v45, v11[6], v12, (__int64)&v33) )
    {
      goto LABEL_61;
    }
    v14 = v33;
    if ( Lsn.QuadPart < *(_QWORD *)(v33 + 24) )
    {
      goto LABEL_61;
    }
    *(_QWORD *)v38 = 0LL;
    v15 = *(_DWORD *)(a2 + 4892);
    if ( v15 >= 2 )
    {
      goto LABEL_38;
    }
    v16 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    v17 = v16[3] & 1;
    if ( v17 )
    {
      if ( !(_WORD)v13 || (unsigned __int16)v13 > v16[1] )
      {
        goto LABEL_12;
      }
    }
    else if ( (unsigned __int16)v13 < 0x18u
           || (v19 = *v16, (unsigned int)v13 >= (unsigned int)v19 * v16[1] + 24)
           || (v13 - 24) % v19 )
    {
LABEL_12:
      v18 = 0;
      goto LABEL_13;
    }
    v18 = 1;
LABEL_13:
    if ( !v18 )
    {
      *v10 = 75;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xED001E0B2ELL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xED001E0B2ELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B2Eu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1968942LL);
    }
    if ( v17 )
    {
      v20 = (char *)v16 + (int)((v13 - 1) * *v16) + 24;
    }
    else
    {
      v20 = (char *)v16 + v13;
    }
    if ( *(_DWORD *)v20 != -1 )
    {
      *v10 = 76;
      v40 = 0xEE001E0B37LL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEE001E0B37LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEE001E0B37LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B37u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1968951LL);
    }
    if ( !v15 )
    {
      v21 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v21[3] & 1) != 0 )
      {
        v22 = (*((_DWORD *)v20 + 1) - 1) * (unsigned int)*v21 + 24LL;
      }
      else
      {
        v22 = *((unsigned int *)v20 + 1);
      }
      v20 = (char *)v21 + v22;
    }
    v23 = *(_QWORD *)(*((_QWORD *)v20 + 4) + 24LL);
    if ( !v23 )
    {
      *v10 = 77;
      v42[12] = (unsigned __int16 *)0xEF001E0B4FLL;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xEF001E0B4FLL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEF001E0B4FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E0B4Fu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1968975LL);
    }
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v23 + 384, v12, (LONGLONG *)v38, 0LL, 0LL, 0LL, 0LL, 0LL)
      && *(_QWORD *)v38 != -1LL )
    {
      if ( (*(_DWORD *)(v23 + 496) & 1) != 0 && !v9 )
      {
        if ( v11[3] )
        {
          v24 = (((unsigned __int64)v11[10] << 9) + (*((_QWORD *)v11 + 3) << *(_BYTE *)(a2 + 488))) & 0xFFFFFFFFFFC00000uLL;
          *(_QWORD *)(a2 + 1952) = v24;
          if ( v24 )
          {
            *(_QWORD *)(a2 + 1952) = v24 - 0x400000;
          }
        }
        v43 = 1;
      }
      v14 = v33;
LABEL_38:
      v25 = 0LL;
      v26 = v11[3];
      v34 = v26;
      if ( !BYTE1(v42[10]) )
      {
        v25 = (unsigned int *)((char *)v11 + v11[2]);
      }
      v27 = v26;
      v36 = v26;
      if ( *((_QWORD *)v11 + 3) + v11[7] > (__int64)(*(_QWORD *)(v14 + 16) + *(unsigned int *)(v14 + 12)) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(LogRecord->TargetVcn + LogRecord->LcnsToFollow) <= (DirtyPage->"
                                                        "Vcn + DirtyPage->LcnsToFollow )");
        v14 = v33;
      }
      v28 = v11[7];
      v37 = v28;
      while ( v28 )
      {
        v29 = v11[8] + v11[9] + (v11[10] << 9);
        if ( *(_QWORD *)(v14 + 8 * (*((_QWORD *)v11 + 3) + v28 - *(_QWORD *)(v14 + 16)) + 24) )
        {
          break;
        }
        if ( !v27 )
        {
          v27 = 1;
        }
        v36 = v27;
        v30 = --v28 << *(_DWORD *)(a2 + 488);
        if ( v29 + v26 > v30 )
        {
          if ( v29 < v30 )
          {
            v26 = v30 - v29;
            v34 = v30 - v29;
          }
          else
          {
            v26 = 0;
            v34 = 0;
          }
        }
        v37 = v28;
        v14 = v33;
      }
      if ( !v26 && v27 )
      {
        v9 = v43;
      }
      else
      {
        LODWORD(v32) = v26;
        DoAction(a1, a2, (__int64)v11, *v11, v25, (size_t)v32, (unsigned int)v42[8], &Lsn, 0LL, &BcbVoid, BitMapBuffer);
        if ( *(_QWORD *)BitMapBuffer )
        {
          **(_QWORD **)BitMapBuffer = Lsn.QuadPart;
        }
        if ( BcbVoid )
        {
          CcSetDirtyPinnedData(BcbVoid, &Lsn);
          if ( BcbVoid )
          {
            CcUnpinData(BcbVoid);
            BcbVoid = 0LL;
          }
        }
        v9 = v43;
      }
    }
LABEL_61:
    v31 = v40;
  }
  while ( LfsReadNextLogRecord(v40, (__int64)v42, (__int64 *)&Lsn, (_DWORD *)(a1 + 448)) );
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  LfsTerminateLogQuery(v31, v42);
}
