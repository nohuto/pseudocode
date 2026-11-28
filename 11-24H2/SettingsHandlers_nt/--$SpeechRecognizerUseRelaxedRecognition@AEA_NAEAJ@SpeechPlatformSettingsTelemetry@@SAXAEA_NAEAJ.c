/*
 * XREFs of ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x18011CE74
 * Callers:
 *     ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18011F4D0 (-SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Provider@SpeechPlatformSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18011F1D0 (-Provider@SpeechPlatformSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall SpeechPlatformSettingsTelemetry::SpeechRecognizerUseRelaxedRecognition<bool &,long &>(
        char *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r10
  int v6; // ecx
  char v7; // al
  char v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  int *v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  v4 = SpeechPlatformSettingsTraceLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a2;
      v7 = *a1;
      v17 = 0;
      v14 = 0;
      v9 = v7;
      v15 = &v10;
      v10 = v6;
      v12 = &v9;
      v16 = 4;
      v13 = 1;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_1803A028E, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return (char)v4;
}
