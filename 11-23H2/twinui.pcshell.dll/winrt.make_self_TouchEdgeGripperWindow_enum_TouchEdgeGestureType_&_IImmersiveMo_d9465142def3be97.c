/*
 * XREFs of winrt::make_self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType_&_IImmersiveMonitor___bool_&__lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___
 * Callers:
 *     TouchEdgeGripperHost::CreateGripperWindowAsync$_ResumeCoro$1
 * Callees:
 *     ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
TouchEdgeGripperWindow **__fastcall winrt::make_self_TouchEdgeGripperWindow_enum_TouchEdgeGestureType___IImmersiveMonitor___bool____lambda_c23e8e667a3c4ca3ee30dd3b90606dcd___(
        TouchEdgeGripperWindow **a1,
        int *a2,
        struct IImmersiveMonitor **a3,
        char *a4,
        __int64 *a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  TouchEdgeGripperWindow *v12; // [rsp+38h] [rbp-80h]
  _QWORD v13[8]; // [rsp+40h] [rbp-78h] BYREF

  v12 = (TouchEdgeGripperWindow *)operator new(168LL);
  v9 = *a5;
  v13[0] = off_1807EFFE0;
  v13[1] = v9;
  v13[7] = v13;
  TouchEdgeGripperWindow::TouchEdgeGripperWindow(v12, *a2, *a3, *a4, (__int64)v13);
  *(_QWORD *)v12 = &winrt::impl::heap_implements<TouchEdgeGripperWindow>::`vftable';
  *a1 = v12;
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v13,
    v10);
  return a1;
}
