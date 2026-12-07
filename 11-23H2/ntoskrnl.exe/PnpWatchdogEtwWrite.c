/*
 * XREFs of PnpWatchdogEtwWrite
 * Callers:
 *     PnpCallAddDevice
 *     PnpCallDriverEntry
 *     PnpDelayedRemoveWorker
 *     PnpDisableAndFreeEventWatchdog
 *     PnpDisableWatchdog
 *     PnpWatchdogFirstChanceCallback
 *     PnpWatchdogSecondChanceCallback
 * Callees:
 *     McTemplateK0izzx_EtwWriteTransfer
 *     PnpTraceWatchdogViolation
 *     PnpWatchdogExtractTriageInformation
 */

void __fastcall PnpWatchdogEtwWrite(__int64 a1, int a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // r9
  __int64 v8; // rdx
  _QWORD v9[2]; // [rsp+40h] [rbp-10h] BYREF
  __int16 *v10; // [rsp+80h] [rbp+30h] BYREF
  __int64 v11; // [rsp+90h] [rbp+40h] BYREF
  __int64 v12; // [rsp+98h] [rbp+48h] BYREF

  v9[0] = 0x20000LL;
  v11 = 0LL;
  v9[1] = &cchOriginalDestLength;
  v10 = 0LL;
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)a1;
  v12 = 0LL;
  v5 = v3 / 0x2710;
  PnpWatchdogExtractTriageInformation(a1, &v11, &v12, &v10, 0LL, 0LL);
  if ( v11 )
  {
    v7 = (_QWORD *)(v11 + 40);
  }
  else
  {
    v7 = v9;
  }
  if ( v12 )
  {
    v8 = *(_QWORD *)(v12 + 1232);
  }
  else
  {
    v8 = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      switch ( *(_DWORD *)(a1 + 16) )
      {
        case 1:
          if ( byte_140C0E20B < 0 )
          {
            McTemplateK0izzx_EtwWriteTransfer(
              *((_QWORD *)v10 + 1),
              (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_EventWorker_Stop,
              v6,
              v8,
              v7[1],
              *((_QWORD *)v10 + 1),
              (unsigned int)v5);
          }
          break;
        case 2:
          if ( byte_140C0E20B < 0 )
          {
            McTemplateK0izzx_EtwWriteTransfer(
              *((_QWORD *)v10 + 1),
              (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_CompletionQueue_Stop,
              v6,
              v8,
              v7[1],
              *((_QWORD *)v10 + 1),
              (unsigned int)v5);
          }
          break;
        case 3:
          if ( byte_140C0E20B < 0 )
          {
            McTemplateK0izzx_EtwWriteTransfer(
              *((_QWORD *)v10 + 1),
              (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_DelayedRemoveWorker_Stop,
              v6,
              v8,
              v7[1],
              *((_QWORD *)v10 + 1),
              (unsigned int)v5);
          }
          break;
        case 4:
          if ( byte_140C0E20B < 0 )
          {
            McTemplateK0izzx_EtwWriteTransfer(
              *((_QWORD *)v10 + 1),
              (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_AddDevice_Stop,
              v6,
              v8,
              v7[1],
              *((_QWORD *)v10 + 1),
              (unsigned int)v5);
          }
          break;
        case 5:
          if ( byte_140C0E20B < 0 )
          {
            McTemplateK0izzx_EtwWriteTransfer(
              *((_QWORD *)v10 + 1),
              (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_DriverEntry_Stop,
              v6,
              v8,
              v7[1],
              *((_QWORD *)v10 + 1),
              (unsigned int)v5);
          }
          break;
        default:
          goto LABEL_29;
      }
    }
    else if ( (unsigned int)(a2 - 2) <= 1 )
    {
      LOBYTE(v8) = a2 == 2;
      PnpTraceWatchdogViolation(*(_DWORD *)(a1 + 16), v8, (unsigned int)v5, (__int64)v7, (unsigned __int16 *)v10);
      *(_BYTE *)(a1 + 33) = 1;
    }
  }
  else
  {
    switch ( *(_DWORD *)(a1 + 16) )
    {
      case 1:
        if ( (byte_140C0E20B & 0x40) != 0 )
        {
          McTemplateK0izzx_EtwWriteTransfer(
            *((_QWORD *)v10 + 1),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_EventWorker_Start,
            v6,
            v8,
            v7[1],
            *((_QWORD *)v10 + 1),
            (unsigned int)v5);
        }
        break;
      case 2:
        if ( (byte_140C0E20B & 0x40) != 0 )
        {
          McTemplateK0izzx_EtwWriteTransfer(
            *((_QWORD *)v10 + 1),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_CompletionQueue_Start,
            v6,
            v8,
            v7[1],
            *((_QWORD *)v10 + 1),
            (unsigned int)v5);
        }
        break;
      case 3:
        if ( (byte_140C0E20B & 0x40) != 0 )
        {
          McTemplateK0izzx_EtwWriteTransfer(
            *((_QWORD *)v10 + 1),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_DelayedRemoveWorker_Start,
            v6,
            v8,
            v7[1],
            *((_QWORD *)v10 + 1),
            (unsigned int)v5);
        }
        break;
      case 4:
        if ( (byte_140C0E20B & 0x40) != 0 )
        {
          McTemplateK0izzx_EtwWriteTransfer(
            *((_QWORD *)v10 + 1),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_AddDevice_Start,
            v6,
            v8,
            v7[1],
            *((_QWORD *)v10 + 1),
            (unsigned int)v5);
        }
        break;
      case 5:
        if ( (byte_140C0E20B & 0x40) != 0 )
        {
          McTemplateK0izzx_EtwWriteTransfer(
            *((_QWORD *)v10 + 1),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_Watchdog_DriverEntry_Start,
            v6,
            v8,
            v7[1],
            *((_QWORD *)v10 + 1),
            (unsigned int)v5);
        }
        return;
      default:
LABEL_29:
        __fastfail(5u);
    }
  }
}
