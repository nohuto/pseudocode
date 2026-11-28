/*
 * XREFs of ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800AE2C8
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800AE95C (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18011B904 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ @ 0x180144DDC (-IsMicrosoftInternalUser@AccountTokens@ContentDeliveryManager@@YA_NXZ.c)
 *     ?IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x180145010 (-IsSpotlightAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18014BCC0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18014EE3C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 */

bool __fastcall CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  size_t v1; // rax
  ULONG nSize[4]; // [rsp+30h] [rbp-1C8h] BYREF
  WCHAR NameBuffer[104]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR StringSource[104]; // [rsp+110h] [rbp-E8h] BYREF

  memset_0(StringSource, 0, 0xC8uLL);
  memset_0(NameBuffer, 0, 0xC8uLL);
  nSize[0] = 100;
  if ( !GetUserNameExW(NameDnsDomain, NameBuffer, nSize) )
    return 0;
  v1 = wcscspn((const wchar_t *)NameBuffer, L"\\");
  _o_wcsncpy_s(StringSource, 100LL, NameBuffer, v1);
  return FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0;
}
