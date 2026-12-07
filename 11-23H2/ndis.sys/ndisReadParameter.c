/*
 * XREFs of ?ndisReadParameter@@YAJPEA_WKPEAXK11@Z
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

__int64 __fastcall ndisReadParameter(wchar_t *a1, int a2, void *a3, unsigned int a4, _DWORD *a5, _QWORD *a6)
{
  PVOID Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a4 + 4LL, 'drDN');
  *a6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, a3, a4);
  if ( a5 )
  {
    *a5 = a2;
    a5[1] = a4;
  }
  return 0LL;
}
