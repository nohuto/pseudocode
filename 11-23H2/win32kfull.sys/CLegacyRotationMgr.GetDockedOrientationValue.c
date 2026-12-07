/*
 * XREFs of ?GetDockedOrientationValue@CLegacyRotationMgr@@AEAAKPEAK@Z
 * Callers:
 *     ?xxxApplyDockedOrientation@CLegacyRotationMgr@@AEAAXXZ
 *     ?xxxAutoRotateScreen@CLegacyRotationMgr@@UEAAJK@Z
 * Callees:
 *     ?QueryDockedOrientationRegistrySetting@CLegacyRotationMgr@@AEAAJPEAK0@Z
 */

__int64 __fastcall CLegacyRotationMgr::GetDockedOrientationValue(CLegacyRotationMgr *this, unsigned int *a2)
{
  if ( !*((_DWORD *)this + 2) )
  {
    dword_1C0360640 = 0;
    dword_1C0360644 = dword_1C0360628 != 0 ? 3 : 0;
    if ( (int)CLegacyRotationMgr::QueryDockedOrientationRegistrySetting(this, &dword_1C0360640, &dword_1C0360644) >= 0 )
    {
      if ( dword_1C0360644 > 3 )
      {
        dword_1C0360644 = dword_1C0360628 != 0 ? 3 : 0;
      }
      *((_DWORD *)this + 2) = 1;
    }
  }
  return dword_1C0360644;
}
