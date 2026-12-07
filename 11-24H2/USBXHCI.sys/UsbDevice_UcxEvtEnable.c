/*
 * XREFs of UsbDevice_UcxEvtEnable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     Endpoint_Enable
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     WPP_RECORDER_SF_d
 */

void __fastcall UsbDevice_UcxEvtEnable(__int64 a1, __int64 a2)
{
  __int16 v3; // ax
  __int64 v4; // rdi
  __int64 v5; // rbp
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // eax
  _OWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  if ( !WdfClientVersionHigherThanFramework )
  {
    v3 = 40;
LABEL_3:
    LOWORD(v10[0]) = v3;
    goto LABEL_4;
  }
  if ( (unsigned int)WdfStructureCount <= 0x33 )
  {
    v3 = -1;
    goto LABEL_3;
  }
  LOWORD(v10[0]) = *(_WORD *)(WdfStructures + 408);
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v10);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v10[0] + 1) + 16LL),
         off_14006F1A8);
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 144LL);
  if ( *(_BYTE *)(v4 + 142) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Slot already enabled");
  }
  if ( *(_BYTE *)(v4 + 143) )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Slot ID was expected to be 0");
  }
  v6 = Endpoint_Enable(*(_QWORD *)(v4 + 184));
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 72LL),
        2u,
        0xCu,
        0xEu,
        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
        v6,
        *(_QWORD *)&v10[0]);
    }
  }
  else
  {
    if ( Controller_IsControllerAccessible(*(_QWORD *)(v4 + 8)) )
    {
      *(_QWORD *)(v4 + 432) = a2;
      *(_BYTE *)(v4 + 440) = 0;
      memset((void *)(v4 + 464), 0, 0x60uLL);
      *(_QWORD *)(v4 + 536) = 0LL;
      *(_DWORD *)(v4 + 544) = 0;
      *(_DWORD *)(v4 + 548) = 0;
      *(_QWORD *)(v4 + 552) = 0LL;
      *(_QWORD *)(v4 + 504) = UsbDevice_EnableCompletion;
      v9 = *(_DWORD *)(v4 + 500) & 0xFFFF27FF;
      *(_QWORD *)(v4 + 512) = v4;
      *(_DWORD *)(v4 + 500) = v9 | 0x2400;
      Command_SendCommand(v5, v4 + 464);
      return;
    }
    LOBYTE(v7) = 1;
    v6 = -1073741810;
    Endpoint_Disable(*(_QWORD *)(v4 + 184), v7, v8);
  }
  *(_QWORD *)(v4 + 432) = 0LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
    WdfDriverGlobals,
    a2,
    (unsigned int)v6);
}
