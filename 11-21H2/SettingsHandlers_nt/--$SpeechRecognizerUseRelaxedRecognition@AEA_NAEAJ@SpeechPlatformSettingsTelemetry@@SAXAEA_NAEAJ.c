/*
 * XREFs of ??$SpeechRecognizerUseRelaxedRecognition@AEA_NAEAJ@SpeechPlatformSettingsTelemetry@@SAXAEA_NAEAJ@Z @ 0x1800C38D8
 * Callers:
 *     ?SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x1800C6830 (-SetValue@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C63D0 (-Provider@SpeechPlatformSettingsTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall SpeechPlatformSettingsTelemetry::SpeechRecognizerUseRelaxedRecognition<bool &,long &>(char *a1, int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  char v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = SpeechPlatformSettingsTraceLogging::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    LODWORD(v4) = 0;
    if ( (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v5 + 24) & 0x200000000000LL) == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v16 = 0;
      v13 = 0;
      v9 = v6;
      v8 = *a1;
      v14 = &v9;
      v11 = &v8;
      v15 = 4;
      v12 = 1;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      v5,
                      (unsigned __int8 *)dword_1802E8B49,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (int)v4;
}
