/*
 * XREFs of ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ @ 0x1803DAE0C
 * Callers:
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x1803DBAB4 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 *     _PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock_::_1_::dtor$0 @ 0x1803DBCF3 (_PrivacyFlyoutHelper--_UpdateAppCameraUsageWithLock_--_1_--dtor$0.c)
 * Callees:
 *     ??_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z @ 0x1803DB088 (--_G_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAPEAXI@Z.c)
 */

PrivacyFlyoutHelper::_ApplicationCameraState *__fastcall CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>::~CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>(
        PrivacyFlyoutHelper::_ApplicationCameraState **a1,
        unsigned int a2)
{
  PrivacyFlyoutHelper::_ApplicationCameraState *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (PrivacyFlyoutHelper::_ApplicationCameraState *)PrivacyFlyoutHelper::_ApplicationCameraState::`scalar deleting destructor'(
                                                             result,
                                                             a2);
  return result;
}
