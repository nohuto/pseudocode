/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1801082B8
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1801081C0 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801089E0 (-get_IsApplicable@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z @ 0x18010808C (-IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x180108108 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 */

bool IsSoftLandingSupported(void)
{
  int v0; // eax
  bool *v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  CreativeFramework::Policy *v4; // rcx
  int v6; // [rsp+50h] [rbp+8h] BYREF
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF

  v0 = `IsSoftLandingSupported'::`2'::isSupported;
  if ( !`IsSoftLandingSupported'::`2'::isSupported )
  {
    v6 = 0;
    v7 = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           L"Supported",
           0x18u,
           0LL,
           &v6,
           &v7) )
    {
      `IsSoftLandingSupported'::`2'::isSupported = 0;
    }
    else
    {
      v0 = v6;
      `IsSoftLandingSupported'::`2'::isSupported = v6;
      if ( v6 )
        return v0 == 1;
    }
    LOBYTE(v6) = 0;
    if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
           (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v6,
           v1,
           v2,
           v3) )
    {
      v0 = 2 - ((_BYTE)v6 != 0);
      `IsSoftLandingSupported'::`2'::isSupported = v0;
    }
    else
    {
      v0 = `IsSoftLandingSupported'::`2'::isSupported;
    }
    if ( !v0 )
    {
      v0 = ((unsigned __int8)CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4) ^ 1) + 1;
      `IsSoftLandingSupported'::`2'::isSupported = v0;
    }
  }
  return v0 == 1;
}
