/*
 * XREFs of ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A398
 * Callers:
 *     ??_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019B0D0 (--_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18001E964 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x180108B64 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::~PrivacyKeyManager(
        Microsoft::Diagnostics::PrivacyKeyManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v6; // eax
  int v7[4]; // [rsp+30h] [rbp-48h] BYREF
  int v8[4]; // [rsp+40h] [rbp-38h] BYREF
  int v9[4]; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::PrivacyKeyManager::`vftable';
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(SettingsManager, this);
  *(_OWORD *)v7 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 2, v10);
  *(__m128i *)v8 = off_18037D4C0;
  *(_OWORD *)v9 = *(_OWORD *)&off_18037D4B0;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v9,
         (__int64)v8,
         (__int64)v7,
         0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::PrivacyKeyManager *)((char *)this + 16));
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
