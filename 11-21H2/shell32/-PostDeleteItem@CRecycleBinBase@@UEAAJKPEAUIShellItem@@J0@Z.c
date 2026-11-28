/*
 * XREFs of ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x18051B530
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051AFB4 (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18051CDE0 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::PostDeleteItem(WCHAR **this, __int64 a2, IUnknown *a3, int a4)
{
  CRecycleBinBase *v6; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( a4 >= 0 && ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a3->lpVtbl[1].Release)(a3, 2147844096LL, &pv) >= 0 )
  {
    if ( (PathComparePaths(this[5], (LPCWCH)pv) & 4) != 0 )
    {
      CRecycleBinBase::_RemoveRecycleData(v6, (const unsigned __int16 *)pv);
      if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
      {
        FOUndo_FileReallyDeleted(v7);
        CoTaskMemFree(ppidl);
      }
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
