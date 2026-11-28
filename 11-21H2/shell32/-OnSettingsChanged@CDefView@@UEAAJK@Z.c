/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18007E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18005EA68 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180060B34 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18007E2E4 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18007E36C (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x1800A4774 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B7924 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800B809C (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18022A054 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnSettingsChanged(struct IViewSettings **this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // ebp
  CDefView *v5; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  int v7; // r8d
  int v8; // edx
  struct IViewSettings *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 140) )
  {
    v4 = 0;
    v5 = (CDefView *)(this - 44);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(this[122]);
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
      CDefView::_OnColumnsChanged((__int64)v5, v8);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(this[122]) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v5) || !(unsigned int)IViewSettings_IsGrouped(this[122]) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection(v5);
        CDefView::_CreateNewCollection(v5, 0LL, 0LL, *((unsigned int *)this + 133));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v10 = this[113];
      if ( v10 )
      {
        v12 = 0LL;
        if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v10)(
               v10,
               &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d,
               &v12) >= 0 )
        {
          v11 = 0LL;
          if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, __int64 *))(*(_QWORD *)this[122] + 264LL))(
                 this[122],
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
