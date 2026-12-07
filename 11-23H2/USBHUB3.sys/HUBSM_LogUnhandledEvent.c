/*
 * XREFs of HUBSM_LogUnhandledEvent
 * Callers:
 *     HUBSM_FindAndSetTargetState
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_DbgBreak
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_qLL
 */

char __fastcall HUBSM_LogUnhandledEvent(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  const char *v7; // r9
  unsigned int v8; // r8d
  char result; // al
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  char v12[8]; // [rsp+28h] [rbp-30h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_1C006A1E8);
  v6 = *(unsigned int *)(a1 + 984);
  if ( (_DWORD)v6 == 2000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_QWORD *)v12 = *(_QWORD *)(a1 + 960);
      WPP_RECORDER_SF_qLL(*(PVOID *)(v4 + 64), v4, v5, 0xBu, v11);
    }
    v8 = *(_DWORD *)(a1 + 852);
    v7 = "Unhandled HSM event";
  }
  else
  {
    switch ( (_DWORD)v6 )
    {
      case 0xBB8:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)v12 = *(_QWORD *)(a1 + 960);
          WPP_RECORDER_SF_qLL(*(PVOID *)(v4 + 64), v4, v5, 0xCu, v11);
        }
        v7 = "Unhandled PSM20 event";
        break;
      case 0xFA0:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)v12 = *(_QWORD *)(a1 + 960);
          WPP_RECORDER_SF_qLL(*(PVOID *)(v4 + 64), v4, v5, 0xAu, v11);
        }
        v7 = "Unhandled DSM event";
        break;
      case 0x1388:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_QWORD *)v12 = *(_QWORD *)(a1 + 960);
          WPP_RECORDER_SF_qLL(*(PVOID *)(v4 + 64), v4, v5, 0xDu, v11);
        }
        v7 = "Unhandled PSM30 event";
        break;
      default:
        goto LABEL_19;
    }
    v8 = *(_DWORD *)(a1 + 852);
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(v6, a2, v8, v7);
LABEL_19:
  result = HUBMISC_DbgBreak("Unhandled Event");
  if ( (unk_1C006DE39 & 0x40) != 0 )
  {
    v10 = (unsigned int)(*(_DWORD *)(a1 + 852) - *(_DWORD *)(a1 + 984));
    *(_DWORD *)v12 = *(_DWORD *)(a1 + 984);
    return McTemplateK0ppqqqq_EtwWriteTransfer(
             v10,
             &USBHUB3_ETW_EVENT_UNHANDLED_STATE_MACHINE_EVENT,
             (const GUID *)(a1 + 1012),
             *(_QWORD *)(a1 + 1032),
             *(_QWORD *)(a1 + 960),
             *(_QWORD *)v12,
             **(_DWORD **)(*(_QWORD *)(a1 + 976) + 8LL * (unsigned int)v10),
             a2,
             0);
  }
  return result;
}
