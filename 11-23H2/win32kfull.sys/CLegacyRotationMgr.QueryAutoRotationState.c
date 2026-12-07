/*
 * XREFs of ?QueryAutoRotationState@CLegacyRotationMgr@@UEAA?AW4tagAR_STATE@@XZ
 * Callers:
 *     ?RotationLockTogglePressed@CLegacyRotationMgr@@UEAAXXZ
 *     ?RotationRequired@CLegacyRotationMgr@@AEAAHW4ORIENTATION_PREFERENCE@@PEAK@Z
 *     ?xxxApplyDockedOrientation@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxApplyOrientationPreference@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxAutoRotateScreen@CLegacyRotationMgr@@UEAAJK@Z
 * Callees:
 *     ?CacheRotationInfo@CLegacyRotationMgr@@UEAAXXZ
 */

enum tagAR_STATE __fastcall CLegacyRotationMgr::QueryAutoRotationState(CLegacyRotationMgr *this)
{
  enum tagAR_STATE result; // eax

  if ( dword_1C036062C )
  {
    CLegacyRotationMgr::CacheRotationInfo(this);
  }
  result = gProtocolType != 0 ? AR_REMOTESESSION : AR_ENABLED;
  if ( !dword_1C0360618 )
  {
    result |= 1u;
  }
  if ( dword_1C0360634 || dword_1C0360630 )
  {
    result |= 8u;
  }
  if ( !dword_1C036061C )
  {
    result |= 0x10u;
  }
  if ( dword_1C0360620 )
  {
    result |= 0x40u;
  }
  if ( dword_1C0360624 )
  {
    result |= 0x80u;
  }
  if ( dword_1C036062C )
  {
    return result | 0x20;
  }
  return result;
}
