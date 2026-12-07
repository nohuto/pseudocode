/*
 * XREFs of CoreMsgSend
 * Callers:
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     ?Send@ServerPorts@CoreMessagingK@@SAJPEAXDPEBXI@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall CoreMsgSend(void *a1, __int64 a2, void *a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v7; // rdx
  unsigned int v8; // ebx
  char v10; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v11[7]; // [rsp+31h] [rbp-4Fh] BYREF
  void *v12; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-40h] BYREF
  void **v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+6Ch] [rbp-14h]

  v4 = a4;
  v10 = 0;
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v11[0] = 0;
    v12 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      (__int64)&dword_1C027E500,
      byte_1C0258172,
      (__int64)a3,
      a4,
      (__int64)&v12,
      (__int64)v11);
  }
  CoreMessagingK::EntryLock::Acquire(&v10, 4);
  v8 = CoreMessagingK::ServerPorts::Send(a1, v7, a3, v4);
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v16 = 0;
    v14 = &v12;
    LODWORD(v12) = v8;
    v15 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C02581B2, 0LL, 0LL, 3u, &v13);
  }
  if ( v10 )
  {
    KeReleaseMutex(Mutex, 0);
  }
  return v8;
}
