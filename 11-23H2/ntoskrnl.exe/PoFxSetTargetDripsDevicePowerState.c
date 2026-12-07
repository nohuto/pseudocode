/*
 * XREFs of PoFxSetTargetDripsDevicePowerState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoAcquireRemoveLockEx
 *     PopFxReleaseDevice
 *     PopPepGetMinimumDevicePowerState
 *     RtlInitUnicodeString
 */

NTSTATUS PoFxSetTargetDripsDevicePowerState(POHANDLE Handle, DEVICE_POWER_STATE TargetState)
{
  int v4; // ebx
  char v5; // r15
  LONG *v6; // rcx
  _WORK_QUEUE_ITEM *Pool2; // rax
  unsigned __int16 *v8; // r9
  int v10; // [rsp+30h] [rbp-79h] BYREF
  DEVICE_POWER_STATE v11; // [rsp+34h] [rbp-75h] BYREF
  int v12; // [rsp+38h] [rbp-71h] BYREF
  DEVICE_POWER_STATE v13; // [rsp+3Ch] [rbp-6Dh] BYREF
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-49h] BYREF
  _DWORD *v17; // [rsp+80h] [rbp-29h]
  __int64 v18; // [rsp+88h] [rbp-21h]
  __int64 v19; // [rsp+90h] [rbp-19h]
  _DWORD v20[2]; // [rsp+98h] [rbp-11h] BYREF
  DEVICE_POWER_STATE *v21; // [rsp+A0h] [rbp-9h]
  __int64 v22; // [rsp+A8h] [rbp-1h]
  int *v23; // [rsp+B0h] [rbp+7h]
  __int64 v24; // [rsp+B8h] [rbp+Fh]
  __int64 *v25; // [rsp+C0h] [rbp+17h]
  __int64 v26; // [rsp+C8h] [rbp+1Fh]

  v10 = 0;
  v11 = PowerDeviceUnspecified;
  DestinationString = 0LL;
  if ( PopFxBasicAccountingDisabled )
  {
    if ( TargetState == PowerDeviceD0 || TargetState > PowerDeviceD3 )
    {
      goto LABEL_25;
    }
    v5 = dword_140CF7E40;
    if ( dword_140CF7E40 == -1 )
    {
      v4 = -1073741823;
      goto LABEL_26;
    }
    if ( !Handle )
    {
LABEL_25:
      v4 = -1073741811;
      goto LABEL_26;
    }
    v4 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Handle + 60), 0LL, &byte_140892A20, 1u, 0x20u);
    if ( v4 < 0 )
    {
      goto LABEL_26;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)Handle + 206, 0, 0) & 0x10) != 0 )
    {
      v6 = (LONG *)*((_QWORD *)Handle + 7);
      if ( v6 )
      {
        if ( PopPepGetMinimumDevicePowerState(v6, v5, 1, &v10, &v11) )
        {
          if ( TargetState == PowerDeviceUnspecified && v10 == v11 || TargetState == v10 )
          {
            v4 = 0;
            goto LABEL_22;
          }
          if ( v11 <= PowerDeviceD0 || TargetState == PowerDeviceUnspecified || TargetState > v11 )
          {
            Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'MXFP');
            if ( Pool2 )
            {
              Pool2->List.Blink = &Pool2->List;
              Pool2->List.Flink = &Pool2->List;
              Pool2->WorkerRoutine = (void (__fastcall *)(void *))Handle;
              LODWORD(Pool2->Parameter) = TargetState;
              Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))PopFxUpdateVetoMaskWork;
              Pool2[1].Parameter = Pool2;
              Pool2[1].List.Flink = 0LL;
              ExQueueWorkItem(Pool2 + 1, DelayedWorkQueue);
              return v4;
            }
            v4 = -1073741670;
LABEL_22:
            PopFxReleaseDevice((__int64)Handle);
            if ( v4 >= 0 )
            {
              return v4;
            }
            goto LABEL_26;
          }
        }
      }
    }
    v4 = -1073741823;
    goto LABEL_22;
  }
  v4 = -1073741637;
LABEL_26:
  RtlInitUnicodeString(&DestinationString, &word_14088DF10);
  if ( (unsigned int)dword_140C03950 > 5 && tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
  {
    v18 = 2LL;
    v17 = v20;
    v19 = *((_QWORD *)v8 + 1);
    v20[0] = *v8;
    v21 = &v13;
    v23 = &v12;
    v25 = &v14;
    v20[1] = 0;
    v13 = TargetState;
    v22 = 4LL;
    v12 = v4;
    v24 = 4LL;
    v14 = 0x1000000LL;
    v26 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03950, (unsigned __int8 *)&word_14002DC46, 0LL, 0LL, 7u, &v16);
  }
  return v4;
}
