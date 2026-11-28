/*
 * XREFs of ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800F8E54
 * Callers:
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800F9E20 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 * Callees:
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800F91E4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryList::_LoadCategories(
        CControlPanelCategoryList *this,
        struct IShellFolder2 *a2)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         96LL,
         &v7);
  if ( !v4 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v7 + 24LL))(
               v7,
               1LL,
               &pv,
               v8) )
    {
      CControlPanelItemListBase::AppendItem(this, a2, (struct _ITEMID_CHILD *)pv, 0LL);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
