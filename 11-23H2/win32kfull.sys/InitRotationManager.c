/*
 * XREFs of InitRotationManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InitRotationManager()
{
  _QWORD *Pool2; // rcx
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'mtrU');
  result = 0LL;
  if ( Pool2 )
  {
    Pool2[1] = 0LL;
    *Pool2 = &CLegacyRotationMgr::`vftable';
    P = Pool2;
  }
  else
  {
    P = 0LL;
    return 3221225495LL;
  }
  return result;
}
