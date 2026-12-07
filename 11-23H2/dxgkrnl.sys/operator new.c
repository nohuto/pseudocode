/*
 * XREFs of ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@PEBX@Z
 * Callers:
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callees:
 *     memmove
 */

PVOID __fastcall operator new(SIZE_T a1, __int64 a2, __int64 a3, const void *a4)
{
  SIZE_T v4; // rbx
  PVOID Pool2; // rax
  PVOID v8; // rdi

  v4 = a1;
  if ( !a1 )
  {
    v4 = 1LL;
  }
  if ( v4 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, 'KgxD');
  v8 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a4, v4);
  }
  return v8;
}
