/*
 * XREFs of RaInitializePower
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     RaidPowerPassToMiniPort
 * Callees:
 *     StorAllocateContiguousIoResources
 */

_QWORD *__fastcall RaInitializePower(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  *(_BYTE *)(a1 + 4496) = 0;
  result = StorAllocateContiguousIoResources(((*(_DWORD *)(a1 + 484) + 7) & 0xFFFFFFF8) + 1104, a2, a1);
  *(_QWORD *)(a1 + 4488) = result;
  return result;
}
