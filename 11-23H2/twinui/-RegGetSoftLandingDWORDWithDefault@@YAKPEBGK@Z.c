/*
 * XREFs of ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1803A8788
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A0AE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1803A8150 (-IsSoftLandingSupported@@YA_NXZ.c)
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
    return v5;
  return a2;
}
