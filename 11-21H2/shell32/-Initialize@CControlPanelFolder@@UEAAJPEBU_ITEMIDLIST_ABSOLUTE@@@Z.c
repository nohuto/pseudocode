/*
 * XREFs of ?Initialize@CControlPanelFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18008FA50
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  size_t v4; // rdi
  SIZE_T v5; // r14
  void *v6; // rbx
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-28h] BYREF

  CoTaskMemFree(this[8]);
  v4 = 0LL;
  this[8] = 0LL;
  if ( a2 )
  {
    v5 = (unsigned int)ILGetSizeAndDepth(a2, 0LL);
    v6 = CoTaskMemAlloc(v5);
    if ( v6 )
    {
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v6);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v6, 0, v4);
      memcpy_0(v6, a2, v5);
    }
    result = v6 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
    v6 = 0LL;
  }
  this[8] = v6;
  return result;
}
