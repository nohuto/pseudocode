/*
 * XREFs of ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800F9E20
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800FD08C (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1800F8E54 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1800FC9A8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800FCF30 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelCategoryList::EnsureLoaded(CControlPanelCategoryList *this)
{
  HRESULT ControlPanelPath; // ebx
  unsigned int v3; // r8d
  _DWORD *v4; // rax
  struct IShellFolder2 *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  ControlPanelPath = CControlPanelItemListBase::EnsureLoaded(this);
  if ( ControlPanelPath >= 0 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 2);
    if ( !v4 || !*v4 )
    {
      ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, pszName, v3);
      if ( ControlPanelPath >= 0 )
      {
        ControlPanelPath = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = SHBindToObject(0LL, ppidl, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv);
          if ( ControlPanelPath >= 0 )
          {
            ControlPanelPath = CControlPanelCategoryList::_LoadCategories(this, ppv);
            ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)ControlPanelPath;
}
