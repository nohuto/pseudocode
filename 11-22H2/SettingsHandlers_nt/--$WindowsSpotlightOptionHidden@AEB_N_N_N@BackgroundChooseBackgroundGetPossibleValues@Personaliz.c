/*
 * XREFs of ??$WindowsSpotlightOptionHidden@AEB_N_N_N@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEB_N$$QEA_N1@Z @ 0x180103B70
 * Callers:
 *     ?GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180109BA0 (-GetPossibleValues@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D74 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18010D618 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall PersonalizeSettingsTelemetry::BackgroundChooseBackgroundGetPossibleValues::WindowsSpotlightOptionHidden<bool const &,bool,bool>(
        __int64 a1,
        char *a2,
        char *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // r8
  char v13; // [rsp+30h] [rbp-29h] BYREF
  char v14; // [rsp+31h] [rbp-28h] BYREF
  char v15; // [rsp+32h] [rbp-27h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-19h] BYREF
  char *v17; // [rsp+60h] [rbp+7h]
  __int64 v18; // [rsp+68h] [rbp+Fh]
  char *v19; // [rsp+70h] [rbp+17h]
  __int64 v20; // [rsp+78h] [rbp+1Fh]
  char *v21; // [rsp+80h] [rbp+27h]
  __int64 v22; // [rsp+88h] [rbp+2Fh]

  v8 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x200000000000LL);
    if ( (_BYTE)v8 )
    {
      v10 = *a4;
      v11 = *(_QWORD *)(a1 + 48);
      v14 = *a3;
      v15 = *a2;
      v21 = &v13;
      v19 = &v14;
      v17 = &v15;
      v13 = v10;
      v22 = 1LL;
      v20 = 1LL;
      v18 = 1LL;
      LOBYTE(v8) = tlgWriteTransfer_EventWriteTransfer(
                     v9,
                     (unsigned __int8 *)dword_18032EBA8,
                     (const GUID *)(v11 + 8),
                     0LL,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v16);
    }
  }
  return (char)v8;
}
