/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnSettingsChanged(CDefView *this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // r14d
  CDefView *v5; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // r8
  int v10; // edx
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 154) )
  {
    v4 = 0;
    v5 = (CDefView *)((char *)this - 352);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = (unsigned int)IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 125));
      v4 = CDefView::_OnFolderFlagsChanged(v5, FolderFlags, v7, v8);
    }
    if ( (v2 & 0x40) != 0 )
    {
      CDefView::_FireFolderTypeKnownEvent(v5);
    }
    if ( (v2 & 0x380) != 0 )
    {
      v9 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
      {
        v9 = (v2 >> 7) & 1;
      }
      v10 = v9 | 4;
      if ( (v2 & 0x200) == 0 )
      {
        v10 = v9;
      }
      CDefView::_OnColumnsChanged((__int64)v5, v10, v9);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(*((struct IViewSettings **)this + 125)) )
    {
      LOWORD(v2) = v2 & 0xFFFB;
    }
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked(v5)
        || !(unsigned int)IViewSettings_IsGrouped(*((struct IViewSettings **)this + 125)) )
      {
        if ( (v2 & 0xC) != 0 )
        {
          CDefView::_PersistSingleSelection(v5);
        }
        CDefView::_CreateNewCollection((__int64)v5, 0, 0, *((_DWORD *)this + 147));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v12 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 116);
      if ( v12 )
      {
        v14 = 0LL;
        if ( (**v12)(v12, &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d, &v14) >= 0 )
        {
          v13 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 125) + 264LL))(
                 *((_QWORD *)this + 125),
                 &GUID_005f2074_5bc8_4068_b757_31120b260126,
                 &v13) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, v13);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
      }
    }
  }
  return 0LL;
}
