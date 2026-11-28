/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180071850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x180070504 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180071970 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800744D4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800747C4 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800749E0 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18007A60C (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x1800B80E4 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18036FD3C (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnSettingsChanged(struct IViewSettings **this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // r14d
  CDefView *v5; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int v7; // r8d
  __int64 v8; // rdx
  struct IViewSettings *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 154) )
  {
    v4 = 0;
    v5 = (CDefView *)(this - 44);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(this[125]);
      v4 = CDefView::_OnFolderFlagsChanged(v5, FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent(v5);
    if ( (v2 & 0x380) != 0 )
    {
      v7 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
        v7 = (v2 >> 7) & 1;
      v8 = v7 | 4;
      if ( (v2 & 0x200) == 0 )
        v8 = v7;
      CDefView::_OnColumnsChanged(v5, v8);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(this[125]) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v5) || !(unsigned int)IViewSettings_IsGrouped(this[125]) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection(v5);
        CDefView::_CreateNewCollection(v5, 0LL, 0LL, *((unsigned int *)this + 147));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v10 = this[116];
      if ( v10 )
      {
        v12 = 0LL;
        if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v10)(
               v10,
               &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d,
               &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, __int64 *))(*(_QWORD *)this[125] + 264LL))(
                 this[125],
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v11) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
      }
    }
  }
  return 0LL;
}
