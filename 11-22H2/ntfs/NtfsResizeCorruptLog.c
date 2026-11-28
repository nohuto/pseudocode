/*
 * XREFs of NtfsResizeCorruptLog @ 0x1C0187AF0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C019E390 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F94 (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  int v8[24]; // [rsp+50h] [rbp-68h] BYREF

  memset(v8, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v8)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4391551, v7, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90043027FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x43027Fu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 4391551LL);
  }
  if ( (*(_DWORD *)(a2 + 192) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 176), *(__int64 *)v8, 1, v8);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 176), 0, 0LL, a3, 1, 0, 1, 1, (__int64 *)v8);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, *(__int64 *)v8);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 176), 7, (__int64)v8);
      *(_DWORD *)(a2 + 496) |= 0x40u;
      *(_DWORD *)(a2 + 248) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v8);
}
