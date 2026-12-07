/*
 * XREFs of ?OnWindowVisibilityUpdated@CProjectionBorderManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility@@@details@wil@@QEAA_NXZ
 *     ?_GetHostWindowHandleForProxyWindow@CProjectionBorderManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerCaptureState@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CProjectionBorderManager::OnWindowVisibilityUpdated(
        _RTL_GENERIC_TABLE *this,
        struct CWindowData *a2,
        __int64 a3,
        int *a4)
{
  CProjectionBorderManager *v6; // rcx
  HWND HostWindowHandleForProxyWindow; // rax
  char v8; // r8
  int updated; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4) )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)a2 + 114) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  HostWindowHandleForProxyWindow = CProjectionBorderManager::_GetHostWindowHandleForProxyWindow(v6, a2);
  updated = CProjectionBorderManager::_UpdateCaptureControllerCaptureState(this, HostWindowHandleForProxyWindow, v8);
  v10 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1043LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)updated);
  return v10;
}
