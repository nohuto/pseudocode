/*
 * XREFs of NtfsAddNameToParent @ 0x1C01229D4
 * Callers:
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckName @ 0x1C002E370 (TxfCheckName.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     TxfCheckNamePair @ 0x1C016392C (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0165A5C (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE2C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char *a6,
        __int64 a7,
        __int64 a8,
        char *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  int v14; // r15d
  char v16; // si
  char *v17; // rbx
  _BYTE *v18; // r14
  __int64 v19; // rsi
  char v20; // al
  void *v21; // rbx
  unsigned int *v22; // rbx
  int v23; // r9d
  __int64 v24; // r8
  unsigned int *v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v30[12]; // [rsp+80h] [rbp-88h] BYREF

  v14 = a2;
  memset(v30, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
    *a9 = 0;
    v18 = (_BYTE *)(a7 + 64);
    v19 = a3 + 96;
    goto LABEL_5;
  }
  DestinationString = 0LL;
  DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(a7 + 64);
  DestinationString.Length = DestinationString.MaximumLength;
  DestinationString.Buffer = (PWCH)(a7 + 66);
  if ( v16 && a5 )
  {
    v17 = a9;
  }
  else
  {
    v17 = a9;
    *a9 = 1;
  }
  if ( (unsigned __int8)NtfsIsFatNameValid(*(_QWORD *)(a3 + 96), &DestinationString) )
  {
    if ( !a5 && v16 )
    {
LABEL_24:
      if ( *v17 == 2 )
      {
        if ( (int)TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0) >= 0
          && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a2, (__int64)a6) )
        {
          a12 = 0LL;
          RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
        }
        else
        {
          *v17 |= 1u;
        }
      }
      goto LABEL_17;
    }
    *v17 |= 2u;
  }
  if ( v16 )
    goto LABEL_24;
LABEL_17:
  v18 = (_BYTE *)(a7 + 64);
  v19 = a3 + 96;
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( *(_QWORD *)(a1 + 392) )
    {
      v28 = TxfCheckName(a1, a2, (__int64)&DestinationString, a8);
      if ( *v17 == 1 && v28 <= 1 )
      {
        *v17 = 0;
        v18 = (_BYTE *)(a7 + 64);
        v19 = a3 + 96;
      }
    }
  }
  v14 = a2;
LABEL_5:
  v20 = *v17;
  v21 = (void *)a7;
  *(_BYTE *)(a7 + 65) = v20;
  if ( !*a6 && *v18 > 0x64u )
  {
    v22 = (unsigned int *)(a3 + 8);
    if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221793, v23, a3 + 8, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E00036261LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36261u);
      NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 221793LL);
    }
    if ( v30[6] )
      v24 = v30[4][4];
    else
      v24 = *v22;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)v19 + 48LL),
      v24 << *(_BYTE *)(*(_QWORD *)v19 + 492LL),
      *(unsigned int *)(*(_QWORD *)v19 + 360LL),
      &v30[2]);
    v25 = v30[1];
    if ( v30[6] )
      v26 = v30[4][4];
    else
      v26 = *v22;
    *((_QWORD *)v25 + 1) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)v19 + 48LL),
                             v30[2],
                             2,
                             (__int64)v30[1],
                             v30[1][6],
                             0,
                             0LL,
                             0,
                             v26 << *(_BYTE *)(*(_QWORD *)v19 + 492LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)v19 + 360LL));
    *a6 = 1;
    NtfsCleanupAttributeContext(v27, v30);
    memset(v30, 0, 0x58uLL);
    v21 = (void *)a7;
  }
  NtfsCreateAttributeWithValue(a1, a3, 0x30u, 0LL, v21, 2 * (unsigned __int8)*v18 + 66, 0, (__int64)v21, *a6, v30);
  NtfsAddIndexEntry(a1, v14, (int)v21, a3 + 8, a12, a10);
  if ( v30[2] )
  {
    CcUnpinData(v30[2]);
    v30[2] = 0LL;
  }
  if ( v30[5] )
  {
    CcUnpinData(v30[5]);
    v30[5] = 0LL;
  }
  if ( v30[9] )
    CcUnpinData(v30[9]);
}
