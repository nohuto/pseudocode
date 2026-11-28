/*
 * XREFs of ?_CreateSubCommands@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@@Z @ 0x18001EE00
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ @ 0x18001ED7C (-_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F2B0 (-_CreateAndInitializeNewMenu@CEnumNewItemSubCommands@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1805E8340 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumNewItemSubCommands::_CreateSubCommands(IUnknown **this, struct _GUID *a2)
{
  int SubCommandsFromHMENU; // ebx
  HMENU PopupMenu; // rdi
  CEnumNewItemSubCommands *v7; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk[2]; // [rsp+90h] [rbp+27h] BYREF
  _BYTE v10[8]; // [rsp+A0h] [rbp+37h] BYREF

  punk[0] = 0LL;
  SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateAndInitializeNewMenu(
                           (CEnumNewItemSubCommands *)this,
                           a2,
                           (void **)punk);
  if ( SubCommandsFromHMENU >= 0 )
  {
    IUnknown_SetSite(punk[0], this[1]);
    PopupMenu = CreatePopupMenu();
    punk[1] = (IUnknown *)PopupMenu;
    if ( PopupMenu || (SubCommandsFromHMENU = ResultFromKnownLastError(), SubCommandsFromHMENU >= 0) )
    {
      SubCommandsFromHMENU = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))punk[0]->lpVtbl[1].QueryInterface)(
                               punk[0],
                               PopupMenu,
                               0LL,
                               1LL,
                               0x7FFF,
                               0);
      if ( SubCommandsFromHMENU >= 0 )
      {
        mii.cbSize = 80;
        mii.fMask = 4;
        memset_0(&mii.fType, 0, 0x48uLL);
        if ( GetMenuItemInfoW(PopupMenu, 0, 1024, &mii)
          || (SubCommandsFromHMENU = ResultFromKnownLastError(), SubCommandsFromHMENU >= 0) )
        {
          SubCommandsFromHMENU = ((__int64 (__fastcall *)(IUnknown *, __int64, HMENU, _QWORD, _BYTE *))punk[0]->lpVtbl[2].AddRef)(
                                   punk[0],
                                   279LL,
                                   mii.hSubMenu,
                                   0LL,
                                   v10);
          if ( SubCommandsFromHMENU >= 0 )
            SubCommandsFromHMENU = CEnumNewItemSubCommands::_CreateSubCommandsFromHMENU(
                                     v7,
                                     (struct IObjectCollection *)a2,
                                     (struct IContextMenu3 *)punk[0],
                                     mii.hSubMenu);
        }
      }
    }
    IUnknown_SetSite(punk[0], 0LL);
    if ( PopupMenu )
      DestroyMenu(PopupMenu);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)punk);
  return (unsigned int)SubCommandsFromHMENU;
}
