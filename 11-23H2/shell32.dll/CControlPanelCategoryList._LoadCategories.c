/*
 * XREFs of ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ
 * Callees:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CControlPanelCategoryList::_LoadCategories(HDPA *this, IUnknown *a2)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64 *))a2->lpVtbl[1].AddRef)(a2, 0LL, 96LL, &v7);
  if ( !v4 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v7 + 24LL))(
               v7,
               1LL,
               &pv,
               v8) )
    {
      CControlPanelItemListBase::AppendItem(this, a2, (const ITEMIDLIST *)pv, 0LL);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
