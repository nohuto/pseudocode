/*
 * XREFs of ?Cleanup@VirtualDesktopSwitchAnimator@@UEAAXXZ
 * Callers:
 *     ?SwitchDesktop2@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@PEAUISwitchThumbnailDeviceManager@@PEAUIImmersiveSettingsCache@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_VDSlideAnimationPerfTest@@@tip@@@tip@@YA?A_PXZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall VirtualDesktopSwitchAnimator::Cleanup(VirtualDesktopSwitchAnimator *this)
{
  char *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rbp
  void *v5; // rdx
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[24]; // [rsp+28h] [rbp-40h] BYREF
  int v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]
  std::_Ref_count_base *v10; // [rsp+58h] [rbp-10h]

  if ( *((_BYTE *)this + 168) )
  {
    v2 = (char *)this + 136;
    v3 = *((_QWORD *)this + 17);
    v4 = v3 + 8LL * *((_QWORD *)this + 18);
    while ( v3 != v4 )
    {
      DestroyWindow(*(HWND *)(*(_QWORD *)v3 + 8LL));
      v3 += 8LL;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>>::RemoveAll((__int64)v2);
    wil::details::SetEvent(*((wil::details **)this + 25), v5);
    tip::open_and_watch_errors<tip::tip_test<_tip_VDSlideAnimationPerfTest>>((struct wil::details::IFailureCallback *)v6);
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v6) )
    {
      tip::details::test_common_data<1>::complete(v9 + 8);
    }
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    if ( v8 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v7);
    }
    *((_BYTE *)this + 168) = 0;
  }
}
