/*
 * XREFs of ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x18014BB5C
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x18014BADC (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x180188694 (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(
        SystemSettings::Personalization *this)
{
  __int64 v1; // rax
  bool v2; // di
  _WORD *v3; // rcx
  _WORD *v5; // rsi
  DWORD LastError; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-238h] BYREF
  _WORD *v8; // [rsp+38h] [rbp-230h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-228h] BYREF

  v8 = 0LL;
  pcbData = 260;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
          L"LockScreenImagePath",
          0LL,
          pvData,
          &pcbData) )
  {
    if ( pcbData )
    {
      v1 = -1LL;
      do
        ++v1;
      while ( pvData[v1] );
      if ( v1 )
      {
        v2 = 1;
LABEL_7:
        v3 = v8;
        goto LABEL_8;
      }
    }
  }
  v2 = 0;
  v5 = v8;
  if ( v8 )
  {
    LastError = GetLastError();
    PolicyManager_FreeStringValue(v5);
    SetLastError(LastError);
  }
  if ( (int)PolicyManager_GetPolicyString(L"DeviceLock", L"EnforceLockScreenAndLogonImage", &v8) < 0 )
    goto LABEL_7;
  v3 = v8;
  if ( !v8 )
    return v2;
  v2 = *v8 != 0;
LABEL_8:
  if ( v3 )
    PolicyManager_FreeStringValue(v3);
  return v2;
}
