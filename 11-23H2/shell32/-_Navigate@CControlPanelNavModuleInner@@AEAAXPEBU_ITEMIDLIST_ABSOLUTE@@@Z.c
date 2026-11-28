/*
 * XREFs of ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168E4
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180415EA0 (-OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1803B0F98 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1803B105C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1803B1254 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x18041559C (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 */

void __fastcall CControlPanelNavModuleInner::_Navigate(
        CControlPanelNavModuleInner *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  enum CPVIEW PreferredView; // eax
  int v7; // esi
  int CategoryOfPage; // eax
  int (__fastcall ***v9)(_QWORD, GUID *, void **); // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-C0h] BYREF

  ppidl = 0LL;
  v4 = 101;
  if ( a2 )
  {
    v5 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
    goto LABEL_7;
  }
  PreferredView = (unsigned int)CPL_GetPreferredView();
  if ( PreferredView == CPVIEW_CLASSIC )
    v4 = 100;
  if ( (int)CPL_GetControlPanelPath(PreferredView, pszName) >= 0 )
  {
    v5 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
LABEL_7:
    if ( v5 >= 0 )
    {
      v7 = -1;
      LODWORD(ppvOut) = -1;
      if ( a2 )
      {
        CategoryOfPage = CPL_GetCategoryOfPage((LPCITEMIDLIST)a2, (enum tagCPCAT *)&ppvOut);
        v7 = (int)ppvOut;
        if ( CategoryOfPage >= 0 )
          v4 = (unsigned int)ppvOut;
      }
      ControlPanelLinkClickedSQM(1u, v4, *((_DWORD *)this + 70));
      if ( *((_BYTE *)this + 272) && *((_DWORD *)this + 70) == v7 )
      {
        v9 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 27);
        if ( v9 )
        {
          if ( (**v9)(v9, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *, const WCHAR *, const WCHAR *, __int64))(*(_QWORD *)ppvOut + 32LL))(
              ppvOut,
              &pszStart,
              &pszStart,
              8LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
      else if ( IUnknown_QueryService(
                  *((IUnknown **)this + 27),
                  (const GUID *const)&SID_STopLevelBrowser,
                  &GUID_000214e2_0000_0000_c000_000000000046,
                  &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, ppidl, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      CoTaskMemFree(ppidl);
    }
  }
}
