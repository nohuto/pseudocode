/*
 * XREFs of ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1805A88B0
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18051DF14 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1803B187C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1805A89C0 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1805A8CB4 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryList::EnsureLoaded(CControlPanelCategoryList *this)
{
  int ControlPanelPath; // ebx
  _DWORD *v3; // rax
  struct IShellFolder2 *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  ControlPanelPath = CControlPanelItemListBase::EnsureLoaded(this);
  if ( ControlPanelPath >= 0 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 2);
    if ( !v3 || !*v3 )
    {
      ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, pszName);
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
