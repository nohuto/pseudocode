/*
 * XREFs of NtfsPreparePinWriteStream @ 0x1C0134710
 * Callers:
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     GetIndexBuffer @ 0x1C0134560 (GetIndexBuffer.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0177CD0 (NtfsWriteCorruptLogHeaderUnit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

BOOLEAN __fastcall NtfsPreparePinWriteStream(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER a3,
        ULONG a4,
        __int64 a5,
        PVOID *a6,
        PVOID *a7)
{
  BOOLEAN result; // al
  LARGE_INTEGER v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3.QuadPart + a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329331, a4, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6500050673LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50673u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 329331LL);
  }
  result = CcPreparePinWrite(*(PFILE_OBJECT *)(a2 + 272), &v10, a4, 1u, *(_DWORD *)(a1 + 12) & 1, a6, a7);
  if ( !result )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329362LL);
  return result;
}
