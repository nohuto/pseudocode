/*
 * XREFs of DpiMiracastInterfaceChange
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiGetDeviceInstanceId
 *     DpiGetDevicePropertyDataString
 *     DpiGetDevicePropertyString
 *     DpiMiracastSendSyncUserModeRequest
 *     DxgkFreeUnicodeString
 *     memmove
 *     memset
 */

__int64 __fastcall DpiMiracastInterfaceChange(char *NotificationStructure, PVOID Context)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  SIZE_T v6; // rdx
  char v7; // r12
  char v8; // r13
  PVOID Pool2; // rax
  __int64 v10; // rsi
  const UNICODE_STRING *v12; // rdx
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v14; // rdx
  PKEVENT v15; // rax
  _DEVICE_OBJECT *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r8
  int v19; // r12d
  int DevicePropertyDataString; // eax
  __int64 v21; // r8
  unsigned int v22; // r13d
  unsigned int v23; // r12d
  SIZE_T v24; // rdx
  char *v25; // rax
  char *v26; // r9
  unsigned __int16 v27; // ax
  __int64 v28; // r8
  int DeviceInstanceId; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rdx
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int16 v40; // ax
  void *v41; // rcx
  __int64 v42; // rbx
  NTSTATUS LocallyUniqueId; // eax
  PDEVICE_OBJECT v44; // rbx
  __int64 *v45; // rax
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  __int64 v52; // rcx
  _QWORD *v53; // rax
  char v54; // [rsp+4Ah] [rbp-BEh]
  int v55; // [rsp+4Ch] [rbp-BCh] BYREF
  PDEVICE_OBJECT DestinationString[3]; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE EventHandle; // [rsp+68h] [rbp-A0h] BYREF
  __m256i SourceString; // [rsp+70h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK v59; // [rsp+90h] [rbp-78h] BYREF
  _OWORD v60[9]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v60, 0, 0x88uLL);
  memset(&SourceString.m256i_u64[1], 0, 24);
  if ( NotificationStructure )
  {
    v3 = *(_QWORD *)(NotificationStructure + 20) - *(_QWORD *)&GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL.Data1;
    if ( !v3 )
    {
      v3 = *(_QWORD *)(NotificationStructure + 28) - *(_QWORD *)GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL.Data4;
    }
    if ( !v3 )
    {
      v4 = *((_QWORD *)NotificationStructure + 5);
      if ( v4 )
      {
        v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
        if ( !v5 )
        {
          v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
        }
        if ( v5 )
        {
          return 0LL;
        }
        EventHandle = 0LL;
        v59 = 0LL;
        v6 = *(unsigned __int16 *)(v4 + 2) + 792LL;
        DestinationString[0] = 0LL;
        v55 = 0;
        v54 = 0;
        v7 = 0;
        v8 = 0;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'trpD');
        v10 = (__int64)Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry1(6LL, -1073741801LL);
          return 0LL;
        }
        memset(Pool2, 0, 0x318uLL);
        *(_DWORD *)(v10 + 16) = 1953656900;
        *(_DWORD *)(v10 + 20) = 14;
        *(_DWORD *)(v10 + 420) = -1;
        *(_DWORD *)(v10 + 456) = -1;
        *(_QWORD *)(v10 + 24) = 1LL;
        *(_QWORD *)(v10 + 88) = 0LL;
        *(_DWORD *)(v10 + 32) = 1;
        *(_QWORD *)(v10 + 40) = 0LL;
        *(_DWORD *)(v10 + 48) = 0;
        KeInitializeEvent((PRKEVENT)(v10 + 56), SynchronizationEvent, 0);
        KeInitializeDpc((PRKDPC)(v10 + 520), (PKDEFERRED_ROUTINE)DpiMiracastChunkInfoCallbackDpc, (PVOID)v10);
        v12 = (const UNICODE_STRING *)*((_QWORD *)NotificationStructure + 5);
        *(_WORD *)(v10 + 144) = 0;
        *(_WORD *)(v10 + 146) = v12->MaximumLength;
        *(_QWORD *)(v10 + 152) = v10 + 792;
        RtlCopyUnicodeString((PUNICODE_STRING)(v10 + 144), v12);
        DeviceObjectPointer = IoGetDeviceObjectPointer(
                                (PUNICODE_STRING)(v10 + 144),
                                0x80000000,
                                (PFILE_OBJECT *)(v10 + 176),
                                (PDEVICE_OBJECT *)(v10 + 184));
        if ( DeviceObjectPointer < 0 )
        {
          v14 = DeviceObjectPointer;
LABEL_16:
          WdLogSingleEntry1(2LL, v14);
LABEL_50:
          v46 = *(void **)(v10 + 336);
          if ( v46 )
          {
            ExFreePoolWithTag(v46, 0);
            *(_QWORD *)(v10 + 336) = 0LL;
          }
          v47 = *(void **)(v10 + 344);
          if ( v47 )
          {
            ExFreePoolWithTag(v47, 0);
            *(_QWORD *)(v10 + 344) = 0LL;
          }
          v48 = *(void **)(v10 + 352);
          if ( v48 )
          {
            ExFreePoolWithTag(v48, 0);
            *(_QWORD *)(v10 + 352) = 0LL;
          }
          v49 = *(void **)(v10 + 360);
          if ( v49 )
          {
            ExFreePoolWithTag(v49, 0);
            *(_QWORD *)(v10 + 360) = 0LL;
          }
          v50 = *(void **)(v10 + 368);
          if ( v50 )
          {
            ExFreePoolWithTag(v50, 0);
            *(_QWORD *)(v10 + 368) = 0LL;
          }
          if ( v7 )
          {
            ObfDereferenceObject(*(PVOID *)(v10 + 176));
          }
          v51 = *(void **)(v10 + 464);
          if ( v51 )
          {
            ObfDereferenceObject(v51);
          }
          if ( *(_QWORD *)(v10 + 136) )
          {
            RtlFreeUnicodeString((PUNICODE_STRING)(v10 + 128));
          }
          if ( !v54 )
          {
            goto LABEL_70;
          }
          KeAcquireInStackQueuedSpinLock(&SpinLock, (PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
          v52 = *(_QWORD *)v10;
          if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
          {
            v53 = *(_QWORD **)(v10 + 8);
            if ( *v53 == v10 )
            {
              *v53 = v52;
              *(_QWORD *)(v52 + 8) = v53;
              KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
LABEL_70:
              ExFreePoolWithTag((PVOID)v10, 0);
              v44 = DestinationString[0];
LABEL_72:
              if ( v44 )
              {
                ObfDereferenceObject(v44);
              }
              if ( v8 )
              {
                _InterlockedExchange64(&qword_1C01404D8, 0LL);
                KeReleaseMutex(Mutex, 0);
              }
              return 0LL;
            }
          }
LABEL_76:
          __fastfail(3u);
        }
        v7 = 1;
        v15 = IoCreateNotificationEvent(0LL, &EventHandle);
        *(_QWORD *)(v10 + 464) = v15;
        if ( !v15 )
        {
          v14 = -1073741801LL;
          goto LABEL_16;
        }
        ObfReferenceObject(v15);
        ZwClose(EventHandle);
        DestinationString[0] = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v10 + 184));
        v16 = DestinationString[0];
        if ( (int)DpiGetDevicePropertyDataString(
                    DestinationString[0],
                    (DEVPROPKEY *)&DEVPKEY_DeviceContainer_Manufacturer,
                    v17,
                    POOL_FLAG_PAGED,
                    (_QWORD *)(v10 + 336),
                    &v55) >= 0
          || (v19 = 0,
              (int)DpiGetDevicePropertyString(
                     v16,
                     DevicePropertyManufacturer,
                     POOL_FLAG_USE_QUOTA,
                     (_QWORD *)(v10 + 336),
                     &v55) >= 0) )
        {
          v19 = v55;
        }
        DevicePropertyDataString = DpiGetDevicePropertyDataString(
                                     v16,
                                     (DEVPROPKEY *)&DEVPKEY_DeviceContainer_ModelName,
                                     v18,
                                     POOL_FLAG_PAGED,
                                     (_QWORD *)(v10 + 344),
                                     &v55);
        v22 = v55;
        if ( DevicePropertyDataString < 0 )
        {
          v22 = 0;
        }
        v55 = v22;
        v23 = v22 + v19;
        if ( v23 )
        {
          v24 = v23 + 4LL;
          if ( v24 < 0xFFFF )
          {
            v25 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'trpD');
            *(_QWORD *)(v10 + 352) = v25;
            v26 = v25;
            if ( v25 )
            {
              *(_OWORD *)&DestinationString[1] = 0LL;
              if ( v23 == v22 )
              {
                v27 = (unsigned __int16)DestinationString[1];
              }
              else
              {
                memmove(v25, *(const void **)(v10 + 336), v23 - v22);
                *(_WORD *)(*(_QWORD *)(v10 + 352) + 2 * ((unsigned __int64)(v23 - v22) >> 1)) = 0;
                RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], *(PCWSTR *)(v10 + 352));
                v16 = DestinationString[0];
                *(_WORD *)(*(_QWORD *)(v10 + 352) + 2 * ((unsigned __int64)LOWORD(DestinationString[1]) >> 1)) = 32;
                v26 = *(char **)(v10 + 352);
                v27 = LOWORD(DestinationString[1]) + 2;
                LOWORD(DestinationString[1]) += 2;
              }
              WORD1(DestinationString[1]) = v23 + 4;
              if ( v22 )
              {
                memmove(&v26[2 * ((unsigned __int64)v27 >> 1)], *(const void **)(v10 + 344), v22);
                v27 = (unsigned __int16)DestinationString[1];
              }
              *(_WORD *)(*(_QWORD *)(v10 + 352) + 2 * ((unsigned __int64)(v22 + v27) >> 1)) = 0;
            }
          }
        }
        DpiGetDevicePropertyDataString(
          v16,
          (DEVPROPKEY *)&DEVPKEY_DeviceContainer_ModelNumber,
          v21,
          POOL_FLAG_PAGED,
          (_QWORD *)(v10 + 360),
          &v55);
        DpiGetDevicePropertyDataString(
          v16,
          (DEVPROPKEY *)&DEVPKEY_Device_FriendlyName,
          v28,
          POOL_FLAG_PAGED,
          (_QWORD *)(v10 + 368),
          &v55);
        SourceString.m256i_i64[0] = 0LL;
        DeviceInstanceId = DpiGetDeviceInstanceId(v16, (ULONG_PTR *)&SourceString);
        if ( DeviceInstanceId < 0 )
        {
          WdLogSingleEntry1(2LL, DeviceInstanceId);
          v8 = 0;
LABEL_49:
          v7 = 1;
          goto LABEL_50;
        }
        RtlInitUnicodeString((PUNICODE_STRING)(v10 + 160), (PCWSTR)SourceString.m256i_i64[0]);
        v32 = DpiMiracastSendSyncUserModeRequest(v10, 0x230800u, v30, v31, v60, 0x88u, &v59);
        if ( v32 >= 0 )
        {
          if ( v59.Information < 0x88 )
          {
            v33 = -1073741811LL;
LABEL_36:
            WdLogSingleEntry1(2LL, v33);
            v8 = 0;
LABEL_48:
            DxgkFreeUnicodeString((struct _UNICODE_STRING *)(v10 + 160));
            goto LABEL_49;
          }
          v34 = v60[1];
          *(_OWORD *)(v10 + 204) = v60[0];
          v35 = v60[2];
          *(_OWORD *)(v10 + 220) = v34;
          v36 = v60[3];
          *(_OWORD *)(v10 + 236) = v35;
          v37 = v60[4];
          *(_OWORD *)(v10 + 252) = v36;
          v38 = v60[5];
          *(_OWORD *)(v10 + 268) = v37;
          v39 = v60[6];
          *(_OWORD *)(v10 + 284) = v38;
          *(_OWORD *)(v10 + 300) = v39;
          v40 = v60[8];
          *(_OWORD *)(v10 + 316) = v60[7];
          *(_WORD *)(v10 + 332) = v40;
          v41 = (void *)DWORD1(v60[8]);
          *(_WORD *)(v10 + 332) = 0;
          v32 = PsLookupProcessByProcessId(v41, (PEPROCESS *)(v10 + 104));
          if ( v32 >= 0 )
          {
            ObfDereferenceObject(*(PVOID *)(v10 + 104));
            AcquireMiniportListMutex();
            v42 = qword_1C01408A0;
            v8 = 1;
            while ( (__int64 *)v42 != &qword_1C01408A0 )
            {
              if ( !RtlCompareUnicodeString(
                      *((PCUNICODE_STRING *)NotificationStructure + 5),
                      (PCUNICODE_STRING)(v42 + 144),
                      0) )
              {
                goto LABEL_48;
              }
              v42 = *(_QWORD *)v42;
            }
            LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)(v10 + 96));
            if ( LocallyUniqueId >= 0 )
            {
              v44 = DestinationString[0];
              LocallyUniqueId = IoRegisterDeviceInterface(
                                  DestinationString[0],
                                  &GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL,
                                  0LL,
                                  (PUNICODE_STRING)(v10 + 128));
              if ( LocallyUniqueId >= 0 )
              {
                KeAcquireInStackQueuedSpinLock(&SpinLock, (PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
                v45 = (__int64 *)qword_1C01408A8;
                if ( *(__int64 **)qword_1C01408A8 != &qword_1C01408A0 )
                {
                  goto LABEL_76;
                }
                *(_QWORD *)v10 = &qword_1C01408A0;
                *(_QWORD *)(v10 + 8) = v45;
                *v45 = v10;
                qword_1C01408A8 = v10;
                v54 = 1;
                KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&SourceString.m256i_u64[1]);
                LocallyUniqueId = IoRegisterPlugPlayNotification(
                                    EventCategoryTargetDeviceChange,
                                    0,
                                    *(PVOID *)(v10 + 176),
                                    g_pDriverObject,
                                    (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiMiracastTargetDeviceChange,
                                    (PVOID)v10,
                                    (PVOID *)(v10 + 400));
                if ( LocallyUniqueId >= 0 )
                {
                  IoSetDeviceInterfaceState((PUNICODE_STRING)(v10 + 128), 1u);
                  goto LABEL_72;
                }
              }
            }
            WdLogSingleEntry1(2LL, LocallyUniqueId);
            goto LABEL_48;
          }
        }
        v33 = v32;
        goto LABEL_36;
      }
    }
  }
  WdLogSingleEntry1(2LL, -1073741585LL);
  return 3221225711LL;
}
