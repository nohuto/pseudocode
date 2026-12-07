/*
 * XREFs of CoreMsgCreatePort
 * Callers:
 *     ?CreateCoreMsgPort@InputExtensibilityCallout@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?Acquire@EntryLock@CoreMessagingK@@QEAAXW4BugCheckCodes@2@@Z
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall CoreMsgCreatePort(__int64 a1, void *a2, __int64 a3, void **a4)
{
  __int64 v6; // rcx
  const unsigned __int16 *v7; // r8
  int Port; // ebx
  _BYTE v10[4]; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-4Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-40h] BYREF
  _DWORD *v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+68h] [rbp-18h]

  v10[0] = 0;
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v11[0] = 0;
    *(_QWORD *)&v11[1] = L"Kernel\\MIT\\InputPort";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)&dword_1C027E500,
      (unsigned __int8 *)dword_1C02581FB,
      a3,
      (__int64)a4,
      (__int64)v11,
      (const WCHAR **)&v11[1]);
  }
  *a4 = 0LL;
  CoreMessagingK::EntryLock::Acquire(v10, 2);
  if ( CoreMessagingK::RegistrarClient::s_Port || (Port = CoreMessagingK::RegistrarClient::Connect(), Port >= 0) )
  {
    Port = CoreMessagingK::ServerPorts::CreatePort(v6, a2, v7, a4);
    if ( Port >= 0 )
    {
      Port = 0;
    }
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v11[0] = Port;
    v13 = v11;
    v14 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C025823B, 0LL, 0LL, 3u, &v12);
  }
  if ( v10[0] )
  {
    KeReleaseMutex(Mutex, 0);
  }
  return (unsigned int)Port;
}
