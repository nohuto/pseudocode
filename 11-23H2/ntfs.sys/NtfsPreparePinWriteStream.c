/*
 * XREFs of NtfsPreparePinWriteStream
 * Callers:
 *     GetIndexBuffer
 *     NtfsExtendDataStream
 *     NtfsWriteCorruptLogHeaderUnit
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

BOOLEAN __fastcall NtfsPreparePinWriteStream(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER a3,
        __int64 a4,
        __int64 a5,
        PVOID *a6,
        PVOID *a7)
{
  BOOLEAN result; // al
  LARGE_INTEGER v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  if ( a3.QuadPart + (unsigned int)a4 > *(_QWORD *)(a2 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x6500050673LL,
      a4,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6500050673LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x50673u);
    }
    NtfsRaiseStatusInternal(
      (_LIST_ENTRY *)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_LIST_ENTRY **)(a2 + 176),
      329331LL);
  }
  result = CcPreparePinWrite(*(PFILE_OBJECT *)(a2 + 272), &v10, a4, 1u, *(_DWORD *)(a1 + 12) & 1, a6, a7);
  if ( !result )
  {
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329362LL);
  }
  return result;
}
