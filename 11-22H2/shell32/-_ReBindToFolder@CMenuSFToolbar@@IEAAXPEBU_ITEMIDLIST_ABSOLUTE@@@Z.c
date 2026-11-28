/*
 * XREFs of ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180682E50
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18067FC50 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180022DCC (-GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x180048908 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ILCombine @ 0x1800C75F0 (ILCombine.c)
 *     ILCloneFirst @ 0x1800CC6D0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180671C20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1806734EC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18067F378 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x180681250 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_ReBindToFolder(CMenuSFToolbar *this, LPCITEMIDLIST pidl)
{
  const struct _ITEMID_CHILD *ID; // rax
  const ITEMIDLIST *v5; // rax
  ITEMIDLIST *v6; // rsi
  CMenuData *lParam; // rbx
  LPITEMIDLIST v8; // r14
  const struct _ITEMID_CHILD *v9; // rax
  BOOL v10; // ebx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-48h] BYREF
  TBBUTTONINFOW v13; // [rsp+40h] [rbp-40h] BYREF

  memset(&v13, 0, sizeof(v13));
  v13.dwMask = 48;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, ID, &v13, 0LL, 0LL) < 0 )
  {
    v9 = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
    if ( v9 )
    {
      if ( (int)GetRealIDL(0LL, *((struct IShellFolder **)this + 27), v9, (struct _ITEMID_CHILD **)&pv) >= 0 )
      {
        v10 = (int)CSFToolbar::_GetButtonFromPidl(this, (const struct _ITEMID_CHILD *)pv, &v13, 0LL, 0LL) >= 0;
        CoTaskMemFree(pv);
        if ( v10 )
        {
          CMenuToolbarBase::EmptyToolbar((CMenuSFToolbar *)((char *)this + 376));
          CMenuSFToolbar::_FillToolbar(this);
        }
      }
    }
  }
  else
  {
    v5 = ILFindLastID(pidl);
    v6 = ILCloneFirst(v5);
    if ( v6 )
    {
      lParam = (CMenuData *)v13.lParam;
      if ( v13.lParam )
      {
        _InterlockedAdd((volatile signed __int32 *)(v13.lParam + 8), 1u);
        if ( CMenuData::GetSubMenu(
               lParam,
               (const struct _GUID *)&SID_MenuShellFolder,
               &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1,
               &pv) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, ITEMIDLIST *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 27) + 40LL))(
                 *((_QWORD *)this + 27),
                 v6,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v12) >= 0 )
          {
            v8 = ILCombine(*((LPCITEMIDLIST *)this + 26), v6);
            if ( v8 )
            {
              if ( (*(int (__fastcall **)(LPVOID, __int64, LPITEMIDLIST))(*(_QWORD *)pv + 24LL))(pv, v12, v8) >= 0 )
                *(_DWORD *)(*((_QWORD *)this + 52) + 160LL) = v13.idCommand;
              CoTaskMemFree(v8);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        IBDATA::Release(lParam);
      }
      CoTaskMemFree(v6);
    }
  }
}
