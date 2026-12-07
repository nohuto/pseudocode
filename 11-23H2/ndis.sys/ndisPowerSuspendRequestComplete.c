/*
 * XREFs of ?ndisPowerSuspendRequestComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisTraceLoggingUnexpectedSelectiveSuspendError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qZ
 */

void __fastcall ndisPowerSuspendRequestComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v5; // rdi
  KIRQL v7; // bl
  bool v8; // zf
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  KIRQL v13; // al
  KIRQL v14; // bl
  char v15[8]; // [rsp+28h] [rbp-30h]
  int Status; // [rsp+30h] [rbp-28h]

  v5 = *((_QWORD *)Context + 556);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    Status = IoStatus->Status;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x15u,
      (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
      Context,
      Status);
  }
  ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)Context, 0xFu);
  if ( IoStatus->Status < 0 )
  {
    v12 = *((_QWORD *)Context + 556);
    NdisTraceLoggingUnexpectedSelectiveSuspendError((struct _NDIS_MINIPORT_BLOCK *)Context);
    *(_WORD *)(v12 + 626) = *(_WORD *)(v12 + 624);
    *(_WORD *)(v12 + 624) = 5;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = IoStatus->Status;
      WPP_RECORDER_SF_dq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x17u,
        (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
        *(_QWORD *)v15,
        Context);
    }
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 504) &= ~8u;
    v14 = v13;
    KeSetEvent((PRKEVENT)(v5 + 176), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v14);
  }
  else
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
    *(_DWORD *)(v5 + 504) = *(_DWORD *)(v5 + 504) & 0xFFFFFFE7 | 0x10;
    KeClearEvent((PRKEVENT)(v5 + 248));
    KeSetEvent((PRKEVENT)(v5 + 176), 0, 0);
    ++*(_DWORD *)(v5 + 644);
    v8 = *(_DWORD *)(v5 + 628) == 0;
    *(_QWORD *)(v5 + 648) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( !v8 )
    {
      v9 = *(_DWORD *)(v5 + 628);
      if ( (unsigned int)v9 > 0xF )
      {
        if ( (unsigned int)(v9 - 33) > 0x20 )
        {
          v9 = -1;
        }
        else
        {
          v9 -= 17;
        }
      }
      if ( v9 >= 0 && (unsigned __int64)v9 < 0x31 )
      {
        *(_QWORD *)(v5 + 16LL * v9 + 744) += (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v5 + 656))
                                           / 10000LL;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v5, v7);
    NDIS_COUNT_POWER_TRANSITION((struct _NDIS_MINIPORT_BLOCK *)Context, *(_DWORD *)(v5 + 696));
    if ( (byte_1C00F7641 & 8) != 0 )
    {
      McTemplateK0jqxqq_EtwWriteTransfer(
        v11,
        &DevicePowerStateChange,
        (const GUID *)(Context + 4008),
        (__int64)(Context + 4008),
        *((_DWORD *)Context + 1014),
        *((_QWORD *)Context + 503),
        1,
        *(_DWORD *)(v5 + 696));
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        9u,
        0x16u,
        (LPGUID)&WPP_64b9953f987037c4a892513bd407e9c6_Traceguids,
        (char)Context,
        *((unsigned __int16 **)Context + 482));
    }
  }
}
