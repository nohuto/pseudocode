/*
 * XREFs of MiBuildPagedPool
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     MiBuildDynamicRegion
 *     MiGetAnyMultiplexedVm
 *     MiInitializeSystemWorkingSetList
 *     MiSystemVaToDynamicBitmap
 */

__int64 MiBuildPagedPool()
{
  __int64 *v0; // rax
  __int64 v1; // rdx
  char *AnyMultiplexedVm; // rax
  __int64 result; // rax

  v0 = MiSystemVaToDynamicBitmap(6, qword_140C6A5B8);
  if ( !(unsigned int)MiBuildDynamicRegion(v0, v1, 0x100000000000uLL) )
  {
    return 0LL;
  }
  qword_140C699F8 = 0x100000000LL;
  MmSizeOfPagedPoolInBytes = 0x100000000000LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
  if ( !(unsigned int)MiInitializeSystemWorkingSetList(
                        (__int64)MiSystemPartition,
                        (__int64)AnyMultiplexedVm,
                        3,
                        0x100000000LL) )
  {
    return 0LL;
  }
  qword_140C699D8 = 0LL;
  qword_140C699E0 = qword_140C699F8;
  result = 1LL;
  qword_140C65560 = 7680LL;
  qword_140C65568 = 15360LL;
  return result;
}
