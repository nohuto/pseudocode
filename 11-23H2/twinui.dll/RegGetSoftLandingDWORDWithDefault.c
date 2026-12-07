/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?IsSoftLandingSupported@@YA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RegGetSoftLandingDWORDWithDefault(LPCWSTR lpValue, unsigned int a2)
{
  DWORD v4; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v5; // [rsp+68h] [rbp+20h] BYREF

  v4 = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
          lpValue,
          0x18u,
          0LL,
          &v5,
          &v4) )
  {
    return v5;
  }
  return a2;
}
