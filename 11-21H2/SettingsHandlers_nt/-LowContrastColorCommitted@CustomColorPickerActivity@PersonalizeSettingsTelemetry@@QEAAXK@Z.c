/*
 * XREFs of ?LowContrastColorCommitted@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18010F1F0
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010EEC0 (-Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDB44 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall PersonalizeSettingsTelemetry::CustomColorPickerActivity::LowContrastColorCommitted(
        PersonalizeSettingsTelemetry::CustomColorPickerActivity *this,
        int a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v4 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *((_QWORD *)this + 6);
    v10 = 0;
    v8 = &v6;
    v6 = a2;
    v9 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v4,
      (unsigned __int8 *)dword_1802EB4DF,
      (const GUID *)(v5 + 8),
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
}
