/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1800AE95C
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800AE854 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AF7C0 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800AE2C8 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x1800AE5D0 (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 */

bool IsSoftLandingSupported(void)
{
  int v0; // eax
  bool *v1; // rdx
  __int64 v2; // r8
  const unsigned __int16 *v3; // r9
  CreativeFramework::Policy *v4; // rcx
  bool v5; // zf
  DWORD pdwValue; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v0 = `IsSoftLandingSupported'::`2'::isSupported;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    pdwValue = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           L"Supported",
           0x18u,
           0LL,
           &v8,
           &pdwValue) )
    {
      `IsSoftLandingSupported'::`2'::isSupported = 0;
    }
    else
    {
      v0 = v8;
      `IsSoftLandingSupported'::`2'::isSupported = v8;
      if ( v8 )
        return v0 == 1;
    }
    if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
           (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
           v1,
           v2,
           v3) )
    {
      v0 = 2 - ((_BYTE)pdwValue != 0);
      `IsSoftLandingSupported'::`2'::isSupported = v0;
    }
    else
    {
      v0 = `IsSoftLandingSupported'::`2'::isSupported;
    }
    if ( !v0 )
    {
      pdwValue = 0;
      SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", &pdwValue);
      if ( pdwValue || (v5 = !CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v4), v0 = 2, !v5) )
        v0 = 1;
      `IsSoftLandingSupported'::`2'::isSupported = v0;
    }
  }
  return v0 == 1;
}
