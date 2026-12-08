/*
 * XREFs of ??$open_and_watch_errors@V?$tip_test@U_tip_VDSlideAnimationPerfTest@@@tip@@@tip@@YA?A_PXZ
 * Callers:
 *     ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 *     ?Cleanup@VirtualDesktopSwitchAnimator@@UEAAXXZ
 *     ?CreateAdjacentDesktop@VirtualDesktopHotKeyWindow@@AEAAJPEA_NPEAUIVirtualDesktop@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@IUtagRECT@@@Z
 *     ?SwitchDesktop2@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@PEAUISwitchThumbnailDeviceManager@@PEAUIImmersiveSettingsCache@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4VirtualDesktopSwitchType@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     ?SwitchDesktopWithAnimation@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?SwitchRemoteDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 *     _lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4_::operator()
 *     _lambda_3eaa93ba0c0aad2d24d7515d6dcae78e_::operator()
 *     _lambda_9a7bfcc99c4e75b6f719d590bcf52609_::operator()
 * Callees:
 *     ??$?0$$TAEAW4TestRetrievalOptions@@@?$_Ref_count_obj2@V?$test_merged_data@U_tip_VDSlideAnimationPerfTest@@@details@tip@@@std@@QEAA@$$QEA$$TAEAW4TestRetrievalOptions@@@Z
 *     ??0?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_VDSlideAnimationPerfTest@@@details@tip@@@std@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_VDSlideAnimationPerfTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_VDSlideAnimationPerfTest@@@details@tip@@@std@@XZ
 */

// Hidden C++ exception states: #wind=1
struct wil::details::IFailureCallback *__fastcall tip::open_and_watch_errors<tip::tip_test<_tip_VDSlideAnimationPerfTest>>(
        struct wil::details::IFailureCallback *a1)
{
  void *v2; // rax
  std::_Ref_count_base *v3; // rax
  _QWORD *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-18h]
  std::_Ref_count_base *v8[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+50h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+18h] BYREF

  *(_OWORD *)v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v2 = operator new(280LL);
  v3 = (std::_Ref_count_base *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_VDSlideAnimationPerfTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_VDSlideAnimationPerfTest>>(
                                 (__int64)v2,
                                 &v10,
                                 &v9);
  v6 = (__int64)v3 + 16;
  v7 = v3;
  std::shared_ptr<KBViewInfo>::operator=((tagRECT *)v8, &v6);
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  v4 = tip::tip_test<_tip_VDSlideAnimationPerfTest>::ensure_data(v8);
  tip::test_watcher<_tip_VDSlideAnimationPerfTest>::test_watcher<_tip_VDSlideAnimationPerfTest>(a1, v4);
  if ( v8[1] )
  {
    std::_Ref_count_base::_Decref(v8[1]);
  }
  return a1;
}
