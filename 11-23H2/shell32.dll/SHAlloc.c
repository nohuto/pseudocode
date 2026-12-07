/*
 * XREFs of SHAlloc
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z
 *     ?_GetNameString@CTTFProps@@AEAAJGGGPEAPEAGH@Z
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     DragQueryInfo
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void *__stdcall SHAlloc(SIZE_T cb)
{
  size_t v1; // rdi
  void *v2; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  v2 = CoTaskMemAlloc(cb);
  if ( v2 )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v1 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v2);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v2, 0, v1);
  }
  return v2;
}
