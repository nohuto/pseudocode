/*
 * XREFs of ?CacheRotationInfo@CLegacyRotationMgr@@UEAAXXZ
 * Callers:
 *     ?QueryAutoRotationState@CLegacyRotationMgr@@UEAA?AW4tagAR_STATE@@XZ
 *     ?xxxSetAutoRotationStateInternal@CLegacyRotationMgr@@AEAAJH@Z
 * Callees:
 *     ?GetCurrentOrientation@@YAJPEAK@Z
 *     ?UpdateAutoRotationRegistrySetting@CLegacyRotationMgr@@AEAAJKPEBGK0@Z
 */

void __fastcall CLegacyRotationMgr::CacheRotationInfo(CLegacyRotationMgr *this)
{
  int CurrentOrientation; // eax
  CLegacyRotationMgr *v2; // rcx
  unsigned int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  dword_1C036062C = 0;
  dword_1C0360634 = 0;
  dword_1C0360630 = 0;
  dword_1C0360614 = 0;
  CurrentOrientation = GetCurrentOrientation(&v3);
  if ( CurrentOrientation < 0 )
  {
    if ( CurrentOrientation == -1073741789 || CurrentOrientation == -2147483643 )
    {
      dword_1C0360630 = 1;
    }
    else if ( CurrentOrientation == -1071774975 )
    {
      dword_1C0360634 = 1;
    }
    else
    {
      dword_1C036062C = 1;
    }
  }
  else
  {
    dword_1C0360614 = v3;
  }
  CLegacyRotationMgr::UpdateAutoRotationRegistrySetting(
    v2,
    dword_1C0360614,
    L"LastOrientation",
    0,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\AutoRotation");
}
