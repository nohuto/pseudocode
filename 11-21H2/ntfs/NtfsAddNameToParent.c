/*
 * XREFs of NtfsAddNameToParent @ 0x1C00E41C4
 * Callers:
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     TxfCheckName @ 0x1C0030DBC (TxfCheckName.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfCheckNamePair @ 0x1C0152310 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0152828 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01F39E8 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  char v16; // r15
  _BYTE *v17; // rbx
  char v18; // cl
  unsigned int *v19; // rbx
  int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  size_t Size; // [rsp+28h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  __int64 v28[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v28, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_5:
    *v17 = 0;
    goto LABEL_6;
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
  if ( !(unsigned __int8)NtfsIsFatNameValid(*(_QWORD *)(a3 + 96), &DestinationString) )
  {
LABEL_17:
    if ( !v16 )
      goto LABEL_18;
    goto LABEL_28;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_17;
  }
LABEL_28:
  if ( *v17 == 2 )
  {
    if ( (unsigned __int8)TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0) )
    {
      if ( (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, (__int64)a6) )
      {
        a12 = 0LL;
        RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
      }
      else
      {
        *v17 |= 1u;
      }
    }
    else
    {
      *v17 |= 1u;
    }
  }
LABEL_18:
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( *(_QWORD *)(a1 + 384) )
    {
      v25 = TxfCheckName(a1, a2, (__int64)&DestinationString, a8);
      if ( *v17 == 1 && v25 <= 1 )
        goto LABEL_5;
    }
  }
LABEL_6:
  *(_BYTE *)(a7 + 65) = *v17;
  v18 = *a6;
  if ( !*a6 )
  {
    v18 = 0;
    if ( *(_BYTE *)(a7 + 64) > 0x64u )
    {
      v19 = (unsigned int *)(a3 + 8);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v28) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 221796, v20, a3 + 8, a3, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E00036264LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36264u);
        NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 221796LL);
      }
      if ( v28[6] )
        v21 = *(unsigned int *)(v28[4] + 16);
      else
        v21 = *v19;
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
        v21 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(a3 + 96) + 360LL),
        &v28[2]);
      v22 = v28[1];
      if ( v28[6] )
        v23 = *(unsigned int *)(v28[4] + 16);
      else
        v23 = *v19;
      *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a3 + 96) + 48LL),
                               v28[2],
                               2,
                               v28[1],
                               *(_DWORD *)(v28[1] + 24),
                               0,
                               0LL,
                               0,
                               v23 << *(_BYTE *)(*(_QWORD *)(a3 + 96) + 492LL),
                               0,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL));
      *a6 = 1;
      NtfsCleanupAttributeContext(v24, v28);
      memset(v28, 0, 0x58uLL);
      v18 = *a6;
    }
  }
  LODWORD(Size) = 2 * *(unsigned __int8 *)(a7 + 64) + 66;
  NtfsCreateAttributeWithValue(a1, a3, 48, 0, a7, Size, 0, a7, v18, v28);
  NtfsAddIndexEntry(a1, a2, a7, a3 + 8, a12, a10);
  if ( v28[2] )
  {
    CcUnpinData((PVOID)v28[2]);
    v28[2] = 0LL;
  }
  if ( v28[5] )
  {
    CcUnpinData((PVOID)v28[5]);
    v28[5] = 0LL;
  }
  if ( v28[9] )
    CcUnpinData((PVOID)v28[9]);
}
