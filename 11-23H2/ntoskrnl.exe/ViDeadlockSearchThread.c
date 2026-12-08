/*
 * XREFs of ViDeadlockSearchThread
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     VfUtilAddressRangeFit
 */

_QWORD *__fastcall ViDeadlockSearchThread(struct _KTHREAD *a1)
{
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rbx
  _QWORD *v4; // r10
  __int64 v5; // r11
  _QWORD *result; // rax

  v2 = ((unsigned __int64)a1 >> 12) % 0x3FF;
  v3 = (_QWORD *)(*((_QWORD *)ViDeadlockGlobals + 2050) + 16 * v2);
  if ( (_QWORD *)*v3 == v3
    || !(unsigned int)VfUtilAddressRangeFit(
                        (unsigned __int64 *)ViDeadlockGlobals + 2 * v2 + 2052,
                        (unsigned __int64)a1,
                        (unsigned __int64)&a1->Header.Lock + 1) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    result = v4 - 3;
    if ( *(v4 - 3) == v5 )
    {
      break;
    }
    v4 = (_QWORD *)*v4;
    if ( v4 == v3 )
    {
      return 0LL;
    }
  }
  return result;
}
