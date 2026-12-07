/*
 * XREFs of ?HasActiveCameraStream@_ApplicationCameraState@CPrivacyUIController@@QEBA_NXZ
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 *     _lambda_a9005cedfc79e9258bf70649fd3120c6_::operator()
 * Callees:
 *     WPP_SF_d
 */

bool __fastcall CPrivacyUIController::_ApplicationCameraState::HasActiveCameraStream(
        CPrivacyUIController::_ApplicationCameraState *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)this + 14));
  }
  return *((_DWORD *)this + 14) != 0;
}
