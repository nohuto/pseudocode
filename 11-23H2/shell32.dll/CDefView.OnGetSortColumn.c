/*
 * XREFs of ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?GetArrangeParam@CDefView@@UEAAJPEA_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetArrangeMode@CDefView@@AEAA?AW4VIEW_ARRANGEMENT_MODE@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::OnGetSortColumn(__int64 a1, int a2, __int64 a3)
{
  int ArrangeMode; // ebp
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  ArrangeMode = CDefView::_GetArrangeMode((CDefView *)(a1 - 328));
  if ( ArrangeMode == 1 )
  {
    v7 = *(_QWORD *)(a1 + 1024);
    if ( a2 != 1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, a3, &v10);
      *(_DWORD *)(a3 + 20) = (_DWORD)v10 != 0 ? 1 : -1;
      return (unsigned int)v8;
    }
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
    }
  }
  else
  {
    v10 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 1024) + 80LL))(
           *(_QWORD *)(a1 + 1024),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 32LL))(v10, 0LL, a3);
      if ( v8 >= 0 && ArrangeMode == 2 )
      {
        *(_OWORD *)a3 = *(_OWORD *)(a1 + 672);
        *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 688);
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return (unsigned int)v8;
}
