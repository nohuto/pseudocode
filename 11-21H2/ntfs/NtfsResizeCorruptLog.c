/*
 * XREFs of NtfsResizeCorruptLog @ 0x1C0185390
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0189ECC (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  size_t v8; // [rsp+40h] [rbp-78h]
  int v9[24]; // [rsp+50h] [rbp-68h] BYREF

  memset(v9, 0, 0x58uLL);
  LODWORD(v8) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          v8,
          (__int64)v9)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4391551, v7, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90043027FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x43027Fu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 4391551LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 176), *(__int64 *)v9, 1, (__int64 *)v9);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 176), 0, 0LL, a3, 1, 0, 1u, 1, (__int64 *)v9);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, *(__int64 *)v9);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 7, (__int64)v9);
      *(_DWORD *)(a2 + 496) |= 0x40u;
      *(_DWORD *)(a2 + 248) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v9);
}
