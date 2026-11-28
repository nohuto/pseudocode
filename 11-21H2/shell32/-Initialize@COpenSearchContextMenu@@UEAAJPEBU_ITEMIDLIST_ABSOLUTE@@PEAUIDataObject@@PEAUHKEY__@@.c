/*
 * XREFs of ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1805763D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180278510 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180572B34 (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x180576738 (-_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenSearchContextMenu::Initialize(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  unsigned int v8; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rbx
  void *v11; // rcx
  unsigned __int16 *v12; // rbx
  IUnknown *v13; // rcx
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v16; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  IUnknown_Set(this + 7, a3);
  v8 = CContextMenuExtensionImpl::Initialize((LPVOID *)this, a2, (struct IDataObject *)a3, a4);
  v9 = v8;
  if ( v8 == 1 )
  {
    *((_DWORD *)this + 20) = 1;
    return v9;
  }
  if ( v8 )
    return (unsigned int)-2147467259;
  v10 = this + 6;
  if ( (int)CContextMenuExtensionImpl::GetItem(
              (CContextMenuExtensionImpl *)(this - 1),
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)this + 6) >= 0 )
  {
    v16 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)*v10 + 136LL))(
           *v10,
           &PKEY_ItemFolderPathDisplay,
           &v16) < 0
      || !*v16 )
    {
      goto LABEL_13;
    }
    pv = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)*v10 + 136LL))(
           *v10,
           &PKEY_ItemUrl,
           &pv) >= 0 )
    {
      v11 = pv;
      if ( !*(_WORD *)pv )
      {
LABEL_12:
        pv = 0LL;
        CoTaskMemFree(v11);
LABEL_13:
        v14 = v16;
        v16 = 0LL;
        CoTaskMemFree(v14);
        return v9;
      }
      if ( COpenSearchContextMenu::_ValidateUrls(
             (COpenSearchContextMenu *)(this - 1),
             v16,
             (const unsigned __int16 *)pv) >= 0 )
      {
        v12 = v16;
        v16 = 0LL;
        v13 = this[8];
        this[8] = 0LL;
        CoTaskMemFree(v13);
        this[8] = (IUnknown *)v12;
        *((_DWORD *)this + 19) = 1;
      }
    }
    v11 = pv;
    goto LABEL_12;
  }
  return v9;
}
