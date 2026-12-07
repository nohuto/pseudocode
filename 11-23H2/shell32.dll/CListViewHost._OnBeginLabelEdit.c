/*
 * XREFs of ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetFocusedGroup@CListViewHost@@AEAAHXZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_OnBeginLabelEdit(CListViewHost *this, const struct tagLVDISPINFOW *a2)
{
  int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  int FocusedGroup; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF
  struct IListControlHost *v12; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  v6 = 0LL;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) && (*(_BYTE *)(v5 + 1016) & 4) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 896) + 416LL))(*(_QWORD *)(v5 + 896), 5LL);
  }
  punk = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, (struct IItem **)&punk) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 112) + 432LL))(*((_QWORD *)this + 112), &v10) >= 0 )
  {
    v12 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v12) >= 0
      && (*(int (__fastcall **)(struct IListControlHost *, IUnknown *, __int64))(*(_QWORD *)v12 + 96LL))(v12, punk, v10) >= 0 )
    {
      v4 = 0;
      v7 = *((_QWORD *)this + 110);
      FocusedGroup = CListViewHost::_GetFocusedGroup(this);
      IUnknown_Set((IUnknown **)(v7 + 48), punk);
      *(_DWORD *)(v7 + 56) = FocusedGroup;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  LOBYTE(v6) = v4 != 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return v6;
}
