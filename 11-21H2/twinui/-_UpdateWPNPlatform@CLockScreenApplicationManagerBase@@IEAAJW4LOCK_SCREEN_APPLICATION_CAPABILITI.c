/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x180412DF4
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180411204 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804123B8 (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x18040FCAC (-CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
        struct IWpnSettingsEndpoint *a1,
        int a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned int v5; // ebp
  int v7; // edi
  struct IWpnSettingsEndpoint *v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // ecx
  struct IWpnRegistrationEndpoint *v12; // [rsp+30h] [rbp-28h] BYREF
  struct IWpnSettingsEndpoint *v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v5 = a4;
  v7 = CreatePushNotificationsHelpers(&v13, &v12);
  if ( v7 >= 0 )
  {
    v8 = v13;
    if ( a2 == 1 )
    {
      v9 = 16LL;
    }
    else if ( a2 == 2 )
    {
      v9 = 32LL;
    }
    else
    {
      v10 = 32;
      if ( a2 != 16 )
        v10 = 0;
      v9 = v10;
    }
    v7 = (*(__int64 (__fastcall **)(struct IWpnSettingsEndpoint *, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 40LL))(
           v13,
           a3,
           v9,
           v5);
    (*(void (__fastcall **)(struct IWpnSettingsEndpoint *))(*(_QWORD *)v8 + 16LL))(v8);
    (*(void (__fastcall **)(struct IWpnRegistrationEndpoint *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
