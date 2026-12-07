/*
 * XREFs of NtfsResizeCorruptLog
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsInitializeCorruptLog
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

void __fastcall NtfsResizeCorruptLog(_LIST_ENTRY *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8[24]; // [rsp+50h] [rbp-68h] BYREF

  memset(v8, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (int *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(unsigned int *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v8)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA90043027FLL,
      v7,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90043027FLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x43027Fu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      4391551LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
  {
    NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(a2 + 176), *(__int64 *)v8, 1, v8);
  }
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 176), 0, 0LL, a3, 1, 0, 1, 1, (__int64 *)v8);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, a2, *(__int64 *)v8);
    }
    else
    {
      NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(a2 + 176), 7, (__int64)v8);
      *(_DWORD *)(a2 + 496) |= 0x40u;
      *(_DWORD *)(a2 + 248) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v8);
}
