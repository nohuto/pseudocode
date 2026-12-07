/*
 * XREFs of ?xxxApplyOrientationPreference@CLegacyRotationMgr@@AEAAXXZ
 * Callers:
 *     ?xxxRefreshDisplayOrientation@CLegacyRotationMgr@@UEAAXXZ
 *     ?xxxUserReinitializeAutoRotation@CLegacyRotationMgr@@UEAAXXZ
 * Callees:
 *     ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 *     ?GetCurrentOrientation@@YAJPEAK@Z
 *     ?QueryAutoRotationState@CLegacyRotationMgr@@UEAA?AW4tagAR_STATE@@XZ
 *     ?RotationRequired@CLegacyRotationMgr@@AEAAHW4ORIENTATION_PREFERENCE@@PEAK@Z
 *     ?TraceLoggingScreenOrientationChangeEvent@@YAXKW4arInitiatedBy@@HW4arFailureReason@@@Z
 *     ?xxxRotateScreen@CLegacyRotationMgr@@AEAAJKHPEAH@Z
 */

void __fastcall CLegacyRotationMgr::xxxApplyOrientationPreference(CLegacyRotationMgr *this)
{
  enum ORIENTATION_PREFERENCE ActivePpiPreference; // edi
  CLegacyRotationMgr *v3; // rcx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( (unsigned int)CLegacyRotationMgr::QueryAutoRotationState(this) <= AR_DISABLED )
  {
    ActivePpiPreference = (unsigned int)CRotationMgr::GetActivePpiPreference(0LL);
    if ( (int)GetCurrentOrientation(&v4) >= 0 && CLegacyRotationMgr::RotationRequired(this, ActivePpiPreference, &v4) )
    {
      TraceLoggingScreenOrientationChangeEvent(v4, 1LL, 1LL, 1000LL);
      CLegacyRotationMgr::xxxRotateScreen(v3, v4, 0, 0LL);
    }
  }
}
