/*
 * XREFs of ?Show@VirtualDesktopSwitcherHost@@UEAAJPEAUIImmersiveMonitor@@W4VIRTUAL_DESKTOP_SWITCHER_INVOKE_DETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveMonitor@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIVirtualDesktopSwitcherHost@@@@IEAAJPEAUIUnknown@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?RegisterKeyboardHook@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?Release@?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@AEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryActivate@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopSwitcherHost::Show(__int64 a1, __int64 a2, int a3)
{
  VirtualDesktopSwitcherHost *v6; // r15
  _RTL_CRITICAL_SECTION *v7; // rsi
  int v8; // eax
  const char *v9; // r9
  int v10; // r14d
  __int64 result; // rax
  VirtualDesktopSwitcherHost *v12; // rbx
  struct wil::details::IFailureCallback *v13; // rax
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rax
  int v16; // eax
  __int64 v17; // r8
  int *v18; // r9
  int Xaml; // eax
  volatile signed __int32 *v20; // rdx
  int v21; // [rsp+28h] [rbp-80h]
  _BYTE v22[64]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  volatile signed __int32 **v24; // [rsp+B0h] [rbp+8h] BYREF
  volatile signed __int32 *v25; // [rsp+C8h] [rbp+20h] BYREF

  v6 = (VirtualDesktopSwitcherHost *)(a1 - 8);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 24) & -(__int64)(a1 != 8));
  try
  {
    v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
    v10 = v8;
    v21 = v8;
    if ( *(_DWORD *)(a1 + 520) == 1 )
    {
      if ( v8 >= 0 )
      {
        LeaveCriticalSection(v7);
      }
      result = 0LL;
    }
    else
    {
      v12 = v6;
      if ( *(_BYTE *)(a1 + 112) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 ***))(*(_QWORD *)a2 + 96LL))(
          a2,
          *(_QWORD *)(a1 + 192),
          &v24);
        if ( (_DWORD)v24 && (a3 & 2) != 0 )
        {
          winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::TryActivate((_QWORD *)(a1 + 216));
          *(_DWORD *)(a1 + 504) = a3;
        }
        if ( v10 >= 0 )
        {
          LeaveCriticalSection(v7);
        }
        result = 0LL;
      }
      else
      {
        v13 = tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>>((struct wil::details::IFailureCallback *)v22);
        v24 = (volatile signed __int32 **)(a1 + 176);
        v14 = *((_QWORD *)v13 + 6);
        v15 = *(volatile signed __int32 **)(a1 + 176);
        *(_QWORD *)(a1 + 176) = v14;
        if ( v14 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 272));
          v10 = v21;
          v12 = v6;
        }
        if ( v15 )
        {
          tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>::Release(v15);
        }
        tip2::test_watcher<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::~test_watcher<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>((__int64)v22);
        wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>::operator=(
          (__int64 *)(a1 + 192),
          (struct IUnknown *)a2);
        v16 = CMultitaskingViewHostBase<IVirtualDesktopSwitcherHost>::_RegisterForMonitorEvents(
                a1,
                *(IUnknown **)(a1 + 184));
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            246LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
            (const char *)(unsigned int)v16,
            (int)v7);
        }
        Xaml = VirtualDesktopSwitcherHost::CreateXaml(v6, *(struct IImmersiveMonitor **)(a1 + 192), v17, v18);
        if ( Xaml >= 0 )
        {
          if ( *(_QWORD *)(a1 + 216) )
          {
            *(_DWORD *)(a1 + 504) = a3;
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(
              *(_QWORD *)(a1 + 88),
              *(unsigned int *)(a1 + 72));
            *(_BYTE *)(a1 + 112) = 1;
            VirtualDesktopSwitcherHost::RegisterKeyboardHook(v6);
            v20 = *tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator->(
                     v24,
                     &v25);
            *((_BYTE *)v20 + 264) = 1;
            tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>(
              &v25,
              (__int64)v20);
            tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)v24);
            if ( v10 >= 0 )
            {
              LeaveCriticalSection(v7);
            }
            result = 0LL;
          }
          else
          {
            (*(void (__fastcall **)(__int64))(*((_QWORD *)v12 + 1) + 40LL))((__int64)v12 + 8);
            if ( v10 >= 0 )
            {
              LeaveCriticalSection(v7);
            }
            result = 0LL;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            248LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
            (const char *)(unsigned int)Xaml);
          tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)v24);
          (*(void (__fastcall **)(__int64))(*((_QWORD *)v12 + 1) + 40LL))((__int64)v12 + 8);
          if ( v10 >= 0 )
          {
            LeaveCriticalSection(v7);
          }
          result = 0LL;
        }
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x10E,
                     (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
                     v9);
    return (unsigned int)v24;
  }
  return result;
}
