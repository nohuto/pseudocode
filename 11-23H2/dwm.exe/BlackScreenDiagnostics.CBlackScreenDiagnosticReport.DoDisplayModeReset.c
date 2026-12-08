/*
 * XREFs of ?DoDisplayModeReset@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXAEBU_GUID@@@Z
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     BlackScreenDiagnostics::TriggerGraphicsCollection
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall BlackScreenDiagnostics::CBlackScreenDiagnosticReport::DoDisplayModeReset(
        BlackScreenDiagnostics::CBlackScreenDiagnosticReport *this,
        const struct _GUID *a2)
{
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  char v5; // [rsp+30h] [rbp-19h] BYREF
  DWORD pulDeviceFamily; // [rsp+34h] [rbp-15h] BYREF
  __int64 v7; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  const struct _GUID *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  char *v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+8Ch] [rbp+43h]

  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 16 )
  {
    v3 = RtlPublishWnfStateData(WNF_DWM_DISPLAY_RESET_REQUEST, 0LL, 0LL, 0, 0LL) | 0x10000000;
    if ( v3 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v4, v3, 0);
    }
  }
  else
  {
    if ( (unsigned int)dword_140016000 > 5 && tlgKeywordOn() )
    {
      v17 = 0;
      v14 = 0;
      v11 = 0;
      v15 = &v5;
      v5 = 1;
      v9 = &v7;
      v7 = 0x1000000LL;
      v16 = 1;
      v12 = a2;
      v13 = 16;
      v10 = 8;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_140016000,
        (unsigned __int8 *)dword_1400113BA,
        0LL,
        0LL,
        5u,
        &v8);
    }
    BlackScreenDiagnostics::TriggerGraphicsCollection(1u, 0, (__int128 *)a2);
  }
}
