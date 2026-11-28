/*
 * XREFs of RawInitializeAf @ 0x1C00C56A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInitializeAf(__int64 a1, __int64 a2)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 6, 1316446546LL);
  *(_QWORD *)(a2 + 128) = Pool2;
  return Pool2 == 0 ? 0xC0000017 : 0;
}
