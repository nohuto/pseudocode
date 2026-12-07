/*
 * XREFs of RIMFreeAsyncPnpWorkItem
 * Callers:
 *     RIMDeleteAllAsyncPnpWorkNotificationItems
 *     RIMOnAsyncPnpWorkNotification
 *     RIMQueueAndSignalAsyncPnpWorkItem
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@D@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?WorkItemTypeToString@InputTraceLogging@@CAPEBDW4tagASYNCPNP_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall RIMFreeAsyncPnpWorkItem(__int64 a1)
{
  char *v2; // rdx
  char *v3; // rdx
  void *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rdx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v8 = (__int64)InputTraceLogging::WorkItemTypeToString(*(_DWORD *)(a1 + 16));
    v10 = *(_QWORD *)(a1 + 24);
    v9 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C025099B,
      v5,
      v6,
      (__int64)&v10,
      (__int64)&v9,
      (void **)&v8);
  }
  if ( *(_DWORD *)(a1 + 16) == 2 )
  {
    v7 = *(char **)(a1 + 96);
    if ( v7 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v7);
    }
  }
  v2 = *(char **)(a1 + 48);
  if ( v2 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v2);
  }
  v3 = *(char **)(a1 + 120);
  if ( v3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
  }
  v4 = *(void **)(a1 + 56);
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  ObfDereferenceObject(*(PVOID *)(a1 + 24));
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
}
