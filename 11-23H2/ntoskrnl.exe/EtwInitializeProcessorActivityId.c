/*
 * XREFs of EtwInitializeProcessorActivityId
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     EtwpInitializeActivityIdSeed
 */

__int64 __fastcall EtwInitializeProcessorActivityId(__int64 a1)
{
  EtwpInitializeActivityIdSeed(*(_QWORD *)(a1 + 34472), *(_DWORD *)(a1 + 36));
  return 0LL;
}
