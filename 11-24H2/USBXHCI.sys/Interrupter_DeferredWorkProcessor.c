/*
 * XREFs of Interrupter_DeferredWorkProcessor
 * Callers:
 *     Interrupter_WdfEvtInterruptDpc
 *     Interrupter_WdfEvtInterruptWorkItem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Bulk_EP_TransferEventHandler
 *     Command_HandleCommandCompletionEvent
 *     Command_ProcessUnknownTRBTypeOnEventRing
 *     Control_EP_TransferEventHandler
 *     Controller_ReportFatalError
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_DeferToDpcOrWorkItem
 *     Interrupter_ReleaseEventRingLock
 *     Interrupter_UpdateERDP
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RootHub_HandlePortStatusChangeEvent
 *     UsbDevice_DeviceNotificationEventHandler
 *     UsbDevice_TransferEventHandler
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddddidLL
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qq
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

void __fastcall Interrupter_DeferredWorkProcessor(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // r15d
  char v10; // r14
  __int64 v11; // r9
  __int64 v12; // rax
  char v13; // bl
  int v14; // ecx
  ULONG v15; // esi
  __int64 v16; // rbx
  ULONG v17; // r14d
  int v18; // edx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // edx
  int v23; // r10d
  __int64 UsbDeviceHandleArray; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  void *v27; // r10
  unsigned int v28; // edx
  __int64 v29; // rcx
  char v30; // al
  char v31; // bl
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rcx
  int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rcx
  NTSTATUS v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // r8d
  __int64 v43; // rax
  USHORT v44; // r9
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  unsigned int v48; // edx
  _QWORD *v49; // rcx
  char v50; // al
  char v51; // si
  _IO_WORKITEM *v52; // rcx
  char v53; // al
  LPGUID MessageGuid; // [rsp+20h] [rbp-69h]
  char v55[8]; // [rsp+28h] [rbp-61h]
  char v56[8]; // [rsp+30h] [rbp-59h]
  char v58[16]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v59; // [rsp+88h] [rbp-1h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp+7h] BYREF

  *(_OWORD *)v58 = 0LL;
  v5 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F1F8);
  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(v7 + 8);
  v12 = *(_QWORD *)(v11 + 136);
  ++*(_DWORD *)(v7 + 44);
  v59 = v12;
  if ( (unk_14006FF71 & 2) != 0 )
  {
    McTemplateK0pq_EtwWriteTransfer(
      v6,
      &USBXHCI_ETW_EVENT_DEFERRED_WORK_START_V2,
      v8,
      *(_QWORD *)(v11 + 8),
      *(_DWORD *)(v7 + 32));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
      5u,
      9u,
      0x2Au,
      (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
      a1,
      a2);
  }
  if ( !*(_DWORD *)(v7 + 32) )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           a1,
           off_14006F040);
  }
  v13 = Interrupter_AcquireEventRingLock(v7);
  if ( a3 )
  {
    KeClearEvent((PRKEVENT)(v7 + 192));
  }
  v14 = *(_DWORD *)(v7 + 112);
  if ( (v14 & 8) != 0 )
  {
    Interrupter_ReleaseEventRingLock(v7, v13);
    ++*(_DWORD *)(v7 + 68);
LABEL_35:
    v35 = 1;
    goto LABEL_36;
  }
  if ( (v14 & 0x10) != 0 )
  {
    Interrupter_ReleaseEventRingLock(v7, v13);
    ++*(_DWORD *)(v7 + 72);
    goto LABEL_35;
  }
  *(_DWORD *)(v7 + 112) = v14 | 8;
  Interrupter_ReleaseEventRingLock(v7, v13);
  v15 = 0;
  v16 = *(_QWORD *)(v7 + 152) + 16LL * *(unsigned int *)(v7 + 140);
  v17 = 0;
  while ( (*(_DWORD *)(v16 + 12) & 1) == *(_DWORD *)(v7 + 136) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v56 = *(_DWORD *)(v7 + 140);
      WPP_RECORDER_SF_qd(
        *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
        5u,
        9u,
        0x2Bu,
        (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
        v16,
        *(_QWORD *)v56);
    }
    if ( (v9 & 0x3F) == 0 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( KeGetCurrentIrql() >= 2u )
      {
        v38 = KeQueryDpcWatchdogInformation(&WatchdogInformation);
        v41 = 0LL;
        if ( v38 >= 0 )
        {
          if ( !v15 )
          {
            v40 = 95 * WatchdogInformation.DpcTimeLimit;
            LODWORD(v39) = (1374389535 * (unsigned __int64)(unsigned int)v40) >> 32;
            v15 = (unsigned int)v40 / 0x64;
          }
          if ( !v17 )
          {
            v40 = 25 * WatchdogInformation.DpcWatchdogLimit;
            LODWORD(v39) = (1374389535 * (unsigned __int64)(unsigned int)v40) >> 32;
            v17 = (unsigned int)v40 / 0x64;
          }
          if ( WatchdogInformation.DpcTimeCount < v15 )
          {
            ++*(_DWORD *)(v7 + 80);
LABEL_113:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v55 = v9;
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
                5u,
                9u,
                0x2Cu,
                (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
                *(_QWORD *)v55);
            }
            if ( (unk_14006FF71 & 2) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v40, v39, v41, *(_DWORD *)(v7 + 32));
            }
            Interrupter_UpdateERDP(v7, 0);
            v10 = 1;
            goto LABEL_35;
          }
          if ( WatchdogInformation.DpcWatchdogCount < v17 )
          {
            ++*(_DWORD *)(v7 + 84);
            goto LABEL_113;
          }
        }
      }
    }
    *(_OWORD *)v58 = *(_OWORD *)v16;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddddidLL(
        *(PVOID *)(v7 + 16),
        (*(_DWORD *)&v58[12] >> 2) & 1,
        *(_WORD *)&v58[12] >> 10,
        *(_DWORD *)&v58[8] & 0xFFFFFF,
        (int)MessageGuid,
        *(_DWORD *)(v7 + 140),
        v58[15],
        v58[14] & 0x1F,
        (v58[12] & 4) != 0);
    }
    v18 = *(_DWORD *)(v7 + 140);
    ++*(_DWORD *)(v7 + 48);
    *(_DWORD *)(v7 + 140) = ++v18;
    if ( v18 == *(_DWORD *)(v7 + 132) )
    {
      v19 = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_ddd(
          *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
          5u,
          9u,
          0x2Eu,
          (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
        v19 = 0LL;
      }
      v42 = *(_DWORD *)(v7 + 144) + 1;
      *(_DWORD *)(v7 + 140) = 0;
      *(_DWORD *)(v7 + 144) = v42;
      if ( v42 == *(_DWORD *)(v7 + 124) )
      {
        *(_DWORD *)(v7 + 136) = *(_DWORD *)(v7 + 136) != 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            5u,
            9u,
            0x2Fu,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
          v19 = 0LL;
        }
        v43 = *(_QWORD *)(v7 + 176);
        *(_DWORD *)(v7 + 144) = 0;
      }
      else
      {
        v43 = **(_QWORD **)(v7 + 160);
      }
      *(_QWORD *)(v7 + 160) = v43;
      *(_QWORD *)(v7 + 152) = *(_QWORD *)(v43 + 16);
    }
    else
    {
      v19 = 0LL;
    }
    v20 = *(unsigned int *)&v58[8];
    if ( (unsigned __int8)v58[11] == 199 && (v21 = *(_QWORD *)(v7 + 8), (*(_QWORD *)(v21 + 736) & 0x2000LL) != 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)&v55[4] = HIDWORD(v16);
        WPP_RECORDER_SF_qLL(
          *(PVOID *)(v21 + 72),
          3u,
          9u,
          0x30u,
          (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
      }
    }
    else
    {
      v22 = *(_DWORD *)&v58[12];
      v23 = *(_WORD *)&v58[12] >> 10;
      if ( v23 == 32 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            5u,
            9u,
            0x31u,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
          v22 = *(_DWORD *)&v58[12];
          v20 = *(unsigned int *)&v58[8];
        }
        if ( (v22 & 4) == 0 )
        {
          goto LABEL_29;
        }
        if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v7 + 8) + 736LL), 0x35u) )
        {
          v20 = (unsigned int)BYTE3(v20) - 14;
          if ( (unsigned int)v20 <= 1 )
          {
            v22 &= ~4u;
            *(_DWORD *)&v58[12] = v22;
          }
        }
        if ( (v22 & 4) == 0
          || (v36 = v58[0] & 3, v36 == 1)
          || _bittest64((const signed __int64 *)(*(_QWORD *)(v7 + 8) + 736LL), 0x25u) )
        {
LABEL_29:
          UsbDeviceHandleArray = XilDeviceSlot_GetUsbDeviceHandleArray(v59);
          v29 = *(_QWORD *)(UsbDeviceHandleArray + 8 * ((unsigned __int64)v28 >> 24));
          if ( v29 )
          {
            UsbDevice_TransferEventHandler(v29, (__int64)v58, v25, v26);
          }
          else if ( (v58[0] & 3) != 1 && WPP_RECORDER_INITIALIZED != v27 )
          {
            *(_DWORD *)&v55[4] = HIDWORD(v16);
            WPP_RECORDER_SF_qDD(
              *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
              3u,
              9u,
              0x32u,
              (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
          }
        }
        else if ( (v58[0] & 3) != 0 )
        {
          v37 = v36 - 1;
          if ( v37 && (unsigned __int64)(v37 - 1) <= 1 )
          {
            Bulk_EP_TransferEventHandler((__int64)v58, 0LL, v20, v19);
          }
        }
        else
        {
          Control_EP_TransferEventHandler((__int64)v58, 0LL);
        }
      }
      else if ( v23 == 37 && v58[11] == 21 )
      {
        ++*(_DWORD *)(v7 + 76);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            3u,
            9u,
            0x33u,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
        }
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "usbxhci.sys",
          (*(_QWORD *)(*(_QWORD *)(v7 + 8) + 744LL) >> 27) & 1,
          *(_DWORD *)(v7 + 120),
          (__int64)"Event Ring Full Condition Hit");
        v46 = *(_QWORD *)(v7 + 8);
        if ( (*(_QWORD *)(v46 + 736) & 0x10000000LL) != 0 )
        {
          Controller_ReportFatalError(v46, 2u, 4113, 0LL, 0LL, 0LL, 0LL);
        }
      }
      else
      {
        if ( *(_DWORD *)(v7 + 32) )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_22;
          }
          v45 = *(_QWORD *)(v7 + 8);
          v44 = 52;
          *(_DWORD *)v55 = *(_WORD *)&v58[12] >> 10;
          goto LABEL_80;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(v7 + 8) + 72LL),
            5u,
            9u,
            0x35u,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
          LOWORD(v22) = *(_WORD *)&v58[12];
        }
        switch ( (unsigned __int16)v22 >> 10 )
        {
          case '!':
LABEL_108:
            Command_HandleCommandCompletionEvent(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 144LL), (__int64)v58);
            break;
          case '"':
            RootHub_HandlePortStatusChangeEvent(*(_QWORD **)(*(_QWORD *)(v7 + 8) + 152LL), (__int64)v58);
            break;
          case '%':
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dD(
                *(PVOID *)(*(_QWORD *)(v5 + 8) + 72LL),
                3u,
                9u,
                0x36u,
                (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
            }
            break;
          case '&':
            v47 = XilDeviceSlot_GetUsbDeviceHandleArray(v59);
            v49 = *(_QWORD **)(v47 + 8 * ((unsigned __int64)v48 >> 24));
            if ( v49 )
            {
              UsbDevice_DeviceNotificationEventHandler(v49, v58);
            }
            break;
          default:
            if ( (unsigned __int16)v22 >> 10 != 39 )
            {
              if ( (unsigned __int16)v22 >> 10 == 48 )
              {
                goto LABEL_108;
              }
              if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
              {
                Command_ProcessUnknownTRBTypeOnEventRing(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 144LL), v58);
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v44 = 55;
                v45 = *(_QWORD *)(v5 + 8);
                *(_DWORD *)v55 = *(_WORD *)&v58[12] >> 10;
LABEL_80:
                WPP_RECORDER_SF_d(
                  *(PVOID *)(v45 + 72),
                  3u,
                  9u,
                  v44,
                  (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
                  *(_QWORD *)v55);
              }
            }
            break;
        }
      }
    }
LABEL_22:
    v16 = *(_QWORD *)(v7 + 152) + 16LL * *(unsigned int *)(v7 + 140);
    if ( v9 && (v9 & 0x7F) == 0 && (*(_DWORD *)(v16 + 12) & 1) == *(_DWORD *)(v7 + 136) )
    {
      Interrupter_UpdateERDP(v7, 0);
    }
    ++v9;
  }
  v30 = Interrupter_AcquireEventRingLock(v7);
  *(_DWORD *)(v7 + 112) &= ~8u;
  v31 = v30;
  Interrupter_UpdateERDP(v7, 1);
  Interrupter_ReleaseEventRingLock(v7, v31);
  if ( !v9 )
  {
    ++*(_DWORD *)(v7 + 96);
  }
  v10 = 0;
  v34 = *(_DWORD *)(*(_QWORD *)(v7 + 152) + 16LL * *(unsigned int *)(v7 + 140) + 12) & 1;
  if ( (_DWORD)v34 != *(_DWORD *)(v7 + 136) )
  {
    ++*(_DWORD *)(v7 + 104);
    goto LABEL_35;
  }
  ++*(_DWORD *)(v7 + 100);
  v35 = 0;
LABEL_36:
  if ( a3 )
  {
    KeSetEvent((PRKEVENT)(v7 + 192), 0, 0);
  }
  if ( v10 )
  {
    ++*(_DWORD *)(v7 + 56);
    v50 = Interrupter_AcquireEventRingLock(v7);
    v51 = v50;
    if ( (*(_DWORD *)(v7 + 112) & 0x12) != 0 )
    {
      Interrupter_ReleaseEventRingLock(v7, v50);
    }
    else
    {
      KeClearEvent((PRKEVENT)(v7 + 192));
      Interrupter_ReleaseEventRingLock(v7, v51);
      v52 = *(_IO_WORKITEM **)(v7 + 216);
      if ( *(_BYTE *)(*(_QWORD *)(v7 + 8) + 784LL) )
      {
        if ( !v52 || !(unsigned __int8)g_IoTryQueueWorkItem(v52, Interrupter_IoWorkItemRequeueDpc, 0LL, v7) )
        {
          v53 = Interrupter_AcquireEventRingLock(v7);
          *(_DWORD *)(v7 + 112) &= ~8u;
          Interrupter_ReleaseEventRingLock(v7, v53);
          KeSetEvent((PRKEVENT)(v7 + 192), 0, 0);
          ++*(_DWORD *)(v7 + 64);
          Interrupter_DeferToDpcOrWorkItem(a1);
          goto LABEL_39;
        }
      }
      else
      {
        IoQueueWorkItemEx(v52, (PIO_WORKITEM_ROUTINE_EX)Interrupter_IoWorkItemRequeueDpc, CriticalWorkQueue, (PVOID)v7);
      }
      ++*(_DWORD *)(v7 + 60);
    }
  }
LABEL_39:
  if ( (unk_14006FF71 & 2) != 0 )
  {
    *(_DWORD *)v56 = v35;
    *(_DWORD *)v55 = v9;
    LODWORD(MessageGuid) = *(_DWORD *)(v7 + 32);
    McTemplateK0pqqt_EtwWriteTransfer(
      v34,
      v32,
      v33,
      *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      MessageGuid,
      *(_QWORD *)v55,
      *(_QWORD *)v56);
  }
}
