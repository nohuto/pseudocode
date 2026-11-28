/*
 * XREFs of ??$LockScreenSlideshowFolderPickerInvoked@U_GUID@@@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@@Z @ 0x1801230A8
 * Callers:
 *     ?Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801253D0 (-Invoke@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDBDC (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall ThemeSettingsTelemetry::LockScreenSlideshowFolderPickerInvoked<_GUID>(__int128 *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int128 v3; // xmm0
  __int128 v5; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-48h] BYREF
  __int128 *v7; // [rsp+60h] [rbp-28h]
  int v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+6Ch] [rbp-1Ch]

  v2 = ThemeSettingsLogging::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x200000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *a1;
    v9 = 0;
    v7 = &v5;
    v8 = 16;
    v5 = v3;
    LODWORD(v2) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v2,
                    (unsigned __int8 *)dword_1802ED65E,
                    0LL,
                    0LL,
                    3u,
                    (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return (int)v2;
}
