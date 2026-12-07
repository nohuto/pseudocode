/*
 * XREFs of RIMQueueAndSignalAsyncPnpWorkItem
 * Callers:
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     RIMQueueDeviceClassNotifyAsyncWorkItem
 *     RIMQueueDeviceNotifyAsyncWorkItem
 *     rimQueueHandleAnyPnpRemovePendingDevicesAsyncWorkItem
 *     rimQueueRimDevChangeAsyncWorkItem
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 *     RIMVirtQueueDeviceClassNotifyAsyncWorkItem
 *     RIMVirtQueueRimDevChangeAsyncWorkItem
 *     RIMVirtQueueRootPnpEndSyncAsyncWorkItem
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@D@@@Z
 *     ?WorkItemTypeToString@InputTraceLogging@@CAPEBDW4tagASYNCPNP_TYPE@@@Z
 *     _tlgKeywordOn
 *     RIMFreeAsyncPnpWorkItem
 *     RIMLockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 */

void __fastcall RIMQueueAndSignalAsyncPnpWorkItem(__int64 a1, __int64 a2)
{
  char v4; // di
  __int64 v5; // rsi
  __int64 *v6; // rax
  NTSTATUS v7; // eax
  char v8; // dl
  _QWORD *v9; // rbx
  char v10; // dl
  __int64 *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  const wchar_t *v15; // rdx
  int v16; // [rsp+28h] [rbp-90h]
  PULONG_PTR PushLock; // [rsp+70h] [rbp-48h]
  __int64 v18; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h] BYREF

  PushLock = (PULONG_PTR)(a1 + 352);
  RIMLockExclusive((PULONG_PTR)(a1 + 352));
  v4 = 1;
  if ( *(_BYTE *)(a1 + 10) )
  {
    v9 = (_QWORD *)a2;
  }
  else
  {
    v5 = a1 + 376;
    v6 = *(__int64 **)(a1 + 384);
    if ( *v6 != a1 + 376 )
    {
      goto LABEL_29;
    }
    *(_QWORD *)a2 = v5;
    *(_QWORD *)(a2 + 8) = v6;
    *v6 = a2;
    *(_QWORD *)(a1 + 384) = a2;
    v7 = ZwReleaseSemaphore(*(HANDLE *)(a1 + 368), 1, 0LL);
    if ( v7 >= 0 )
    {
      if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
      {
        v18 = (__int64)InputTraceLogging::WorkItemTypeToString(*(_DWORD *)(a2 + 16));
        v19 = a2;
        v20 = a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
          (__int64)&dword_1C027F830,
          byte_1C0250A02,
          v12,
          v13,
          (__int64)&v20,
          (__int64)&v19,
          (void **)&v18);
      }
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qq(
          WPP_GLOBAL_Control->Logger,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0xBu,
          (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
          a1,
          a2);
      }
      v9 = 0LL;
      goto LABEL_12;
    }
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0xAu,
        (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
        v7);
    }
    v9 = *(_QWORD **)(a1 + 384);
    if ( *v9 != v5 || (v11 = (__int64 *)v9[1], (_QWORD *)*v11 != v9) )
    {
LABEL_29:
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 384) = v11;
    *v11 = v5;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = *(_QWORD *)(a2 + 56);
    if ( v14 )
    {
      v15 = *(const wchar_t **)(v14 + 288);
    }
    else
    {
      v15 = *(const wchar_t **)(a2 + 48);
    }
    WPP_RECORDER_AND_TRACE_SF_qqqDSd(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      (int)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      2u,
      v16,
      0xCu,
      (LPGUID)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      *(_QWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40),
      *(_DWORD *)(a1 + 84),
      v15);
  }
LABEL_12:
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( v9 )
  {
    RIMFreeAsyncPnpWorkItem((__int64)v9);
  }
}
