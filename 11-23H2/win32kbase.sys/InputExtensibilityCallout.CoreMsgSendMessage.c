/*
 * XREFs of ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 * Callers:
 *     SendMessageTo
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?MitEndpointToString@InputTraceLogging@@CAPEBDW4_MIT_ENDPOINT@@@Z
 *     _tlgKeywordOn
 *     CoreMsgSend
 */

__int64 __fastcall InputExtensibilityCallout::CoreMsgSendMessage(__int64 a1, int a2, void *a3, unsigned int a4)
{
  __int64 v5; // rsi
  void *v8; // rdi
  __int64 v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = a2;
  v8 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
  if ( InputExtensibilityCallout::_CanSendMessageToDestinationInternal(a1, v5) )
  {
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 512LL) )
    {
      v11 = (__int64)InputTraceLogging::MitEndpointToString(v5);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)&dword_1C027F830,
        byte_1C0254353,
        0LL,
        0LL,
        (void **)&v11);
    }
    v8 = *(void **)(a1 + 40 * v5 + 32);
  }
  ExReleasePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    return CoreMsgSend(v8, v9, a3, a4);
  }
  else
  {
    return 2147946717LL;
  }
}
