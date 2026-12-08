/*
 * XREFs of ACPICMButtonStartWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPICMLidPowerStateCallBack
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalRegisterPowerCallBack
 *     ACPIInternalSetDeviceInterface
 *     ACPIRegisterForDeviceNotifications
 *     ACPISetDeviceWorker
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qsLqss
 *     WPP_RECORDER_SF_qss
 */

void __fastcall ACPICMButtonStartWorker(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r15
  char v2; // si
  __int64 DeviceExtension; // rax
  _IRP *v5; // r13
  const char *v6; // r14
  __int64 v7; // rdi
  int Status; // ebx
  unsigned int MinorFunction; // r12d
  KIRQL v10; // al
  POWER_STATE v11; // ebx
  GUID *v12; // rbx
  char *Pool2; // rax
  __int64 v14; // rcx
  const char *v15; // rdx
  const char *v16; // rax
  int v17; // eax
  char v18; // r8
  NTSTATUS v19; // eax
  char v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // r8
  const char *v24; // rdx
  NTSTATUS v25; // eax
  __int64 v26; // rcx
  const char *v27; // r8
  const char *v28; // rdx
  __int64 v29; // rax
  const char *v30; // rdx
  const char *v31; // rcx
  __int64 v32; // rax
  const char *v33; // rdx
  const char *v34; // rcx
  __int64 v35; // rax
  const char *v36; // rdx
  const char *v37; // rcx
  const char *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  signed __int32 v42; // [rsp+C0h] [rbp+48h] BYREF
  ULONG DataSize; // [rsp+C8h] [rbp+50h] BYREF
  HANDLE DeviceRegKey; // [rsp+D0h] [rbp+58h] BYREF
  PVOID Data; // [rsp+D8h] [rbp+60h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 32);
  v2 = 0;
  DeviceRegKey = 0LL;
  Data = 0LL;
  DataSize = 0;
  DestinationString = 0LL;
  v42 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)v1);
  v5 = *(_IRP **)(a1 + 40);
  v6 = (const char *)&qword_1C00622D0;
  v7 = DeviceExtension;
  Status = v5->IoStatus.Status;
  MinorFunction = v5->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( Status >= 0 )
  {
    if ( (*(_DWORD *)(DeviceExtension + 200) & 4) != 0 )
    {
      ACPIInternalRegisterPowerCallBack(
        (volatile signed __int64 *)DeviceExtension,
        (PCALLBACK_FUNCTION)ACPICMLidPowerStateCallBack);
      ACPICMLidPowerStateCallBack((volatile signed __int64 *)v7, 0LL, 0LL);
      ACPISetDeviceWorker(v7, 1);
    }
    else
    {
      v10 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      v11.SystemState = *(_SYSTEM_POWER_STATE *)(v7 + 536);
      KeReleaseSpinLock(&AcpiPowerLock, v10);
      PoRequestPowerIrp(v1, 0, v11, (PREQUEST_POWER_COMPLETE)ACPIInternalWaitWakeLoop, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v7 + 8) & 0x2000LL) != 0 )
    {
      v12 = &GUID_DEVICE_APPLICATIONLAUNCH_BUTTON;
      if ( !*(_QWORD *)(v7 + 616) )
      {
        v42 = _InterlockedExchangeAdd(&AcpipExperienceButtonInstanceID, 1u);
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 9uLL, 'SpcA');
        *(_QWORD *)(v7 + 616) = Pool2;
        if ( Pool2 )
        {
          RtlStringCchPrintfA(Pool2, 9uLL, "%d", v42);
        }
        else
        {
          v14 = *(_QWORD *)(v7 + 8);
          v15 = (const char *)&qword_1C00622D0;
          v16 = (const char *)&qword_1C00622D0;
          if ( (v14 & 0x200000000000LL) != 0 )
          {
            v15 = *(const char **)(v7 + 608);
            if ( (v14 & 0x400000000000LL) != 0 )
            {
              v16 = 0LL;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              0xEu,
              (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
              v7,
              v15,
              v16);
          }
        }
      }
      v17 = ACPIGet((__int64 *)v7, 1145653319, 268501000, 0LL, 0, 0LL, 0LL, (__int64)&Data, (__int64)&DataSize);
      v18 = v17;
      if ( v17 < 0 )
      {
        v32 = *(_QWORD *)(v7 + 8);
        v33 = (const char *)&qword_1C00622D0;
        v34 = (const char *)&qword_1C00622D0;
        if ( (v32 & 0x200000000000LL) != 0 )
        {
          v33 = *(const char **)(v7 + 608);
          if ( (v32 & 0x400000000000LL) != 0 )
          {
            v34 = *(const char **)(v7 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            5u,
            0x12u,
            (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
            v18,
            v7,
            v33,
            v34);
        }
      }
      else
      {
        v19 = IoOpenDeviceRegistryKey(v1, 1u, 0x20000u, &DeviceRegKey);
        v20 = v19;
        if ( v19 < 0 )
        {
          v29 = *(_QWORD *)(v7 + 8);
          v30 = (const char *)&qword_1C00622D0;
          v31 = (const char *)&qword_1C00622D0;
          if ( (v29 & 0x200000000000LL) != 0 )
          {
            v30 = *(const char **)(v7 + 608);
            if ( (v29 & 0x400000000000LL) != 0 )
            {
              v31 = *(const char **)(v7 + 616);
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              0x11u,
              (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
              v20,
              v7,
              v30,
              v31);
          }
        }
        else
        {
          RtlInitUnicodeString(&DestinationString, L"UserHIDBlock");
          v21 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 3u, Data, DataSize);
          if ( v21 < 0 )
          {
            v22 = *(_QWORD *)(v7 + 8);
            v23 = (const char *)&qword_1C00622D0;
            v24 = (const char *)&qword_1C00622D0;
            if ( (v22 & 0x200000000000LL) != 0 )
            {
              v23 = *(const char **)(v7 + 608);
              if ( (v22 & 0x400000000000LL) != 0 )
              {
                v24 = *(const char **)(v7 + 616);
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                5u,
                0xFu,
                (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
                v21,
                v7,
                v23,
                v24);
            }
          }
          RtlInitUnicodeString(&DestinationString, L"ButtonInstanceID");
          v42 = _strtoui64(*(const char **)(v7 + 616), 0LL, 10);
          v25 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &v42, 4u);
          if ( v25 < 0 )
          {
            v26 = *(_QWORD *)(v7 + 8);
            v27 = (const char *)&qword_1C00622D0;
            v28 = (const char *)&qword_1C00622D0;
            if ( (v26 & 0x200000000000LL) != 0 )
            {
              v27 = *(const char **)(v7 + 608);
              if ( (v26 & 0x400000000000LL) != 0 )
              {
                v28 = *(const char **)(v7 + 616);
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_dqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                5u,
                0x10u,
                (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
                v25,
                v7,
                v27,
                v28);
            }
          }
          ZwClose(DeviceRegKey);
        }
      }
    }
    else
    {
      v12 = &GUID_DEVICE_SYS_BUTTON;
      ACPIRegisterForDeviceNotifications((ULONG_PTR)v1, (__int64)ACPICMButtonNotifyByDeviceObject, (__int64)v1);
    }
    Status = ACPIInternalSetDeviceInterface(v1, v12);
    if ( Status < 0 )
    {
      v35 = *(_QWORD *)(v7 + 8);
      v36 = (const char *)&qword_1C00622D0;
      v37 = (const char *)&qword_1C00622D0;
      if ( (v35 & 0x200000000000LL) != 0 )
      {
        v36 = *(const char **)(v7 + 608);
        if ( (v35 & 0x400000000000LL) != 0 )
        {
          v37 = *(const char **)(v7 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x13u,
          (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
          Status,
          v7,
          v36,
          v37);
      }
    }
  }
  v5->IoStatus.Status = Status;
  v5->IoStatus.Information = 0LL;
  IofCompleteRequest(v5, 0);
  v38 = (const char *)&qword_1C00622D0;
  if ( v7 )
  {
    v39 = *(_QWORD *)(v7 + 8);
    v2 = v7;
    if ( (v39 & 0x200000000000LL) != 0 )
    {
      v6 = *(const char **)(v7 + 608);
      if ( (v39 & 0x400000000000LL) != 0 )
      {
        v38 = *(const char **)(v7 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v40 = MinorFunction;
    if ( MinorFunction >= 0x1A )
    {
      v40 = 26LL;
    }
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_54316db9c10838dc0a95ce458be70024_Traceguids,
      (char)v5,
      (__int64)(&ACPIDispatchPnpTableNames)[v40],
      Status,
      v2,
      v6,
      v38);
  }
}
