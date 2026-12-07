/*
 * XREFs of ExpAllocateOwnerEntryForLegacyShim
 * Callers:
 *     ExpFastResourceLegacyAcquireExclusive
 *     ExpFastResourceLegacyAcquireShared
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 * Callees:
 *     ExAllocatePool2
 *     memset
 */

_BYTE *ExpAllocateOwnerEntryForLegacyShim()
{
  _BYTE *Pool2; // rax
  _BYTE *v1; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  _BYTE *result; // rax

  do
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'EORF');
    v1 = Pool2;
  }
  while ( !Pool2 );
  memset(Pool2, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  result = v1;
  v1[17] |= 2u;
  *((_QWORD *)v1 + 4) = CurrentThread;
  return result;
}
