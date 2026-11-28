/*
 * XREFs of ?CaptureInitialAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B3B4
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801A3B30 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18001F2F8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18001F2F8.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801CFFF4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::CaptureInitialAuthorizationInfo(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v8[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[224]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v6 = 0;
  *(_OWORD *)v7 = *(_OWORD *)&off_18037D9B0;
  *(_OWORD *)v8 = *(_OWORD *)&off_1803737C8;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v9,
    (unsigned int)&v6,
    (unsigned int)v8,
    (unsigned int)v7,
    0);
  _InterlockedExchange(
    (volatile __int32 *)this + 564,
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v9));
  v4 = (const char *)*((unsigned int *)this + 564);
  if ( ((unsigned __int16)v4 & 0x8000) == 0 )
  {
    *(_OWORD *)v8 = *(_OWORD *)&off_18037D990;
    *(_OWORD *)v7 = *(_OWORD *)&off_1803737C8;
    v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           (__int64)v7,
           (__int64)v8,
           ((unsigned int)v4 >> 12) & 1,
           0);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v9,
    v2,
    v3,
    v4);
}
