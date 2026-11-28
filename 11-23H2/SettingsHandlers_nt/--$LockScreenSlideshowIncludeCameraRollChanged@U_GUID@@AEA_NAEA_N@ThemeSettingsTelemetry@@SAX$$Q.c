/*
 * XREFs of ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x18012FDD0
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801325B0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D74 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDE3C (-Provider@ThemeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(
        __int128 *a1,
        char *a2,
        char *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm0
  char v10; // [rsp+38h] [rbp-29h] BYREF
  char v11; // [rsp+39h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-21h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-9h] BYREF
  __int128 *v14; // [rsp+78h] [rbp+17h]
  __int64 v15; // [rsp+80h] [rbp+1Fh]
  char *v16; // [rsp+88h] [rbp+27h]
  __int64 v17; // [rsp+90h] [rbp+2Fh]
  char *v18; // [rsp+98h] [rbp+37h]
  __int64 v19; // [rsp+A0h] [rbp+3Fh]

  v6 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v8 = *a1;
      v10 = *a3;
      v11 = *a2;
      v18 = &v10;
      v16 = &v11;
      v14 = &v12;
      v12 = v8;
      v19 = 1LL;
      v17 = 1LL;
      v15 = 16LL;
      LOBYTE(v6) = tlgWriteTransfer_EventWriteTransfer(
                     v7,
                     (unsigned __int8 *)dword_180333448,
                     0LL,
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
  return (char)v6;
}
