/*
 * XREFs of VfPoolIsInternalFree
 * Callers:
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfRemLockDeleteMemoryRange
 * Callees:
 *     <none>
 */

__int64 VfPoolIsInternalFree()
{
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD **v1; // rax

  CurrentThread = KeGetCurrentThread();
  v1 = (struct _KTHREAD **)&unk_140CF82A8;
  while ( CurrentThread != *v1 )
  {
    v1 += 8;
    if ( (__int64)v1 >= (__int64)&unk_140CF8328 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
