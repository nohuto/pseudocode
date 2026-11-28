/*
 * XREFs of ??$SettingsToolCustomizeName@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1801B14AC
 * Callers:
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B55FC (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x1801AE834 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall InputDial::InputDialTelemetry::SettingsToolCustomizeName<unsigned int &>(int *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = InputDial::InputDialTelemetry::Provider();
  v3 = (__int64)v2;
  if ( *(_DWORD *)v2 > 5u )
  {
    LODWORD(v2) = 0;
    if ( (*(_QWORD *)(v3 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v3 + 24) & 0x200000000000LL) == *(_QWORD *)(v3 + 24) )
    {
      v4 = *a1;
      v10 = 0;
      v6 = v4;
      v9 = 4;
      v8 = &v6;
      LODWORD(v2) = tlgWriteTransfer_EventWriteTransfer(
                      v3,
                      (unsigned __int8 *)dword_1802F0FA0,
                      0LL,
                      0LL,
                      3u,
                      (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
  return (int)v2;
}
