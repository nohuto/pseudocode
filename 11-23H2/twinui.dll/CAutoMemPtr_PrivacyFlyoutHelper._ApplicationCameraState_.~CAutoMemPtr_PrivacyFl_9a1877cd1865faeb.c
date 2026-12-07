/*
 * XREFs of ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 *     _PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock_::_1_::dtor$0
 * Callees:
 *     ??_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z
 */

PrivacyFlyoutHelper::_ApplicationCameraState *__fastcall CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>::~CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>(
        PrivacyFlyoutHelper::_ApplicationCameraState **a1)
{
  PrivacyFlyoutHelper::_ApplicationCameraState *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return PrivacyFlyoutHelper::_ApplicationCameraState::`scalar deleting destructor'(result);
  }
  return result;
}
