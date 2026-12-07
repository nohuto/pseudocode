/*
 * XREFs of CiTaskLocate
 * Callers:
 *     CiLookupTask
 *     CiTaskAllocate
 * Callees:
 *     <none>
 */

__int64 __fastcall CiTaskLocate(wchar_t *Str1, _QWORD *a2)
{
  __int64 **v2; // rbx

  v2 = (__int64 **)CiTaskListHead;
  if ( (_QWORD *)CiTaskListHead == &CiTaskListHead )
  {
    return 3221226752LL;
  }
  while ( _wcsicmp(Str1, (const wchar_t *)v2[2]) )
  {
    v2 = (__int64 **)*v2;
    if ( v2 == &CiTaskListHead )
    {
      return 3221226752LL;
    }
  }
  *a2 = v2 - 1;
  return 0LL;
}
