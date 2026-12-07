/*
 * XREFs of RawInitializeAf
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInitializeAf(__int64 a1, __int64 a2)
{
  ULONG MaximumProcessorCount; // eax
  PVOID Pool2; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)MaximumProcessorCount << 6, 'NwaR');
  *(_QWORD *)(a2 + 128) = Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
