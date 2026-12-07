/*
 * XREFs of NtfsAddNameToParent
 * Callers:
 *     NtfsAddLink
 * Callees:
 *     memset
 *     NtfsAddIndexEntry
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsIsFatNameValid
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     TxfCheckName
 *     TxfCheckNamePair
 */

void __fastcall NtfsAddNameToParent(
        _LIST_ENTRY *a1,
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
        _QWORD *a12)
{
  __int64 v14; // r15
  char v16; // si
  char *v17; // rbx
  _BYTE *v18; // r14
  __int64 v19; // rsi
  char v20; // al
  char *v21; // rbx
  unsigned int *v22; // rbx
  __int64 v23; // r9
  __int64 v24; // r8
  LARGE_INTEGER *v25; // r12
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v30[12]; // [rsp+80h] [rbp-88h] BYREF

  v14 = a2;
  memset(v30, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
  {
    v16 = 0;
  }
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
  if ( NtfsIsFatNameValid(*(_QWORD *)(a3 + 96), &DestinationString) )
  {
    if ( !a5 && v16 )
    {
LABEL_24:
      if ( *v17 == 2 )
      {
        if ( (int)TxfCheckNamePair((__int64)a1, a2, (__int64)(a11 + 8), (__int64)&DestinationString, 0) >= 0
          && NtfsAddTunneledNtfsOnlyName(a1, a2, a3, a11 + 8, a6) )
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
  {
    goto LABEL_24;
  }
LABEL_17:
  v18 = (_BYTE *)(a7 + 64);
  v19 = a3 + 96;
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( a1[24].Blink )
    {
      v28 = TxfCheckName((__int64)a1, a2, (__int64)&DestinationString, a8);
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
  v21 = (char *)a7;
  *(_BYTE *)(a7 + 65) = v20;
  if ( !*a6 && *v18 > 0x64u )
  {
    v22 = (unsigned int *)(a3 + 8);
    if ( !NtfsLookupInFileRecord(a1, a3, (int *)(a3 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v30) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5E0003626FLL, v23, (_DWORD *)(a3 + 8), a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5E0003626FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3626Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 221807LL);
    }
    if ( v30[6] )
    {
      v24 = v30[4][4];
    }
    else
    {
      v24 = *v22;
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)v19 + 48LL),
      (LARGE_INTEGER)(v24 << *(_BYTE *)(*(_QWORD *)v19 + 492LL)),
      *(unsigned int *)(*(_QWORD *)v19 + 360LL),
      (PVOID *)&v30[2]);
    v25 = (LARGE_INTEGER *)v30[1];
    if ( v30[6] )
    {
      v26 = v30[4][4];
    }
    else
    {
      v26 = *v22;
    }
    v25[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(*(_QWORD *)v19 + 48LL),
               v30[2],
               2,
               (unsigned __int64 *)v30[1],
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
    v21 = (char *)a7;
  }
  NtfsCreateAttributeWithValue(
    (__int64)a1,
    a3,
    0x30u,
    0LL,
    v21,
    2 * (unsigned __int8)*v18 + 66,
    0,
    (__int64)v21,
    *a6,
    v30);
  NtfsAddIndexEntry((__int64)a1, v14, (__int64)v21, 2 * (unsigned __int8)*v18 + 66, (_QWORD *)(a3 + 8), a12, a10);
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
  {
    CcUnpinData(v30[9]);
  }
}
