/*
 * XREFs of ?OnWindowArrangementMessage@WindowDragInputProvider@@AEAA_JI_K_J@Z
 * Callers:
 *     ?MsgWindowWndProc@WindowDragInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnArrangementReset@WindowDragInputProvider@@AEAAXAEBUtagSHELL_WND_MGMT_SIMPLE_PAYLOAD@@@Z
 *     ?OnGetArrangementRects@WindowDragInputProvider@@AEAAXAEAU_WINDOW_ARRANGEMENT_INFO@@@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_WindowDragInputProviderTest@@U1@@details@tip2@@@2@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowDragInputProvider::OnWindowArrangementMessage(
        RTL_SRWLOCK *this,
        int a2,
        volatile signed __int32 *a3,
        __int64 a4)
{
  PVOID Ptr; // rcx
  signed int v8; // eax
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // ebx
  __int64 v15; // rdx
  unsigned int v16; // eax
  int v17[16]; // [rsp+20h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  volatile signed __int32 *v19; // [rsp+80h] [rbp+20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = a3;
  Ptr = this[5].Ptr;
  if ( !Ptr )
  {
    return 0LL;
  }
  LOBYTE(v20) = 0;
  v8 = (*(__int64 (__fastcall **)(PVOID, volatile signed __int32 **))(*(_QWORD *)Ptr + 72LL))(Ptr, &v20);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  if ( (_BYTE)v20 )
  {
    return 0LL;
  }
  v19 = 0LL;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                 &v19,
                 &v20)
  + 66) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(
    &v20,
    v9);
  tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::start_and_watch_errors(
    &v19,
    (__int64)v17);
  v10 = a2 - 833;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      v16 = wil::verify_hresult<long>(0x80070057);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        193LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
        (const char *)v16,
        v17[0]);
    }
    v11 = *(_DWORD *)(a4 + 8);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                   &v19,
                   &v20)
    + 67) = v11;
    tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(
      &v20,
      v12);
    if ( *(_DWORD *)(a4 + 8) == 3 )
    {
      WindowDragInputProvider::OnArrangementReset(this, (const struct tagSHELL_WND_MGMT_SIMPLE_PAYLOAD *)(a4 + 16));
    }
    goto LABEL_8;
  }
  v14 = *(_DWORD *)(a4 + 8);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::operator->(
                 &v19,
                 &v20)
  + 67) = v14;
  tip2::test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_data_control<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(
    &v20,
    v15);
  if ( *(_DWORD *)(a4 + 8) )
  {
LABEL_8:
    tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)&v19);
    tip2::test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>((__int64)v17);
    tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v19);
    return 0LL;
  }
  WindowDragInputProvider::OnGetArrangementRects(this, (struct _WINDOW_ARRANGEMENT_INFO *)(a4 + 16));
  tip2::test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~test_watcher<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>((__int64)v17);
  tip2::tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>::~tip_test<tip2::details::merged_data<_tip_WindowDragInputProviderTest,_tip_WindowDragInputProviderTest>>(&v19);
  return 1LL;
}
