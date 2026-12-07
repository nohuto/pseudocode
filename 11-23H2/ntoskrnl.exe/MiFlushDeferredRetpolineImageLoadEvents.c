/*
 * XREFs of MiFlushDeferredRetpolineImageLoadEvents
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     MiLogNonRetpolineImageLoadEvent
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 */

_QWORD *MiFlushDeferredRetpolineImageLoadEvents()
{
  struct _KTHREAD *Lock; // rdi
  unsigned int *v1; // rbx
  __int64 v3; // rax

  Lock = MmAcquireLoadLock();
  while ( 1 )
  {
    v1 = (unsigned int *)qword_140C65930;
    if ( qword_140C65930 == &qword_140C65930 )
    {
      break;
    }
    if ( *((PVOID **)qword_140C65930 + 1) != &qword_140C65930
      || (v3 = *(_QWORD *)qword_140C65930, *(PVOID *)(*(_QWORD *)qword_140C65930 + 8LL) != qword_140C65930) )
    {
      __fastfail(3u);
    }
    qword_140C65930 = *(PVOID *)qword_140C65930;
    *(_QWORD *)(v3 + 8) = &qword_140C65930;
    MiLogNonRetpolineImageLoadEvent((__int64)(v1 + 4), v1[8], v1[9]);
    ExFreePoolWithTag(v1, 0);
  }
  return MmReleaseLoadLock((__int64)Lock);
}
