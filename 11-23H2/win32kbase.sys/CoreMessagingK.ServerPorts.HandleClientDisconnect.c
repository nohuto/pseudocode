/*
 * XREFs of ?HandleClientDisconnect@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAUClientPortInfo@2@@Z
 * Callers:
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ?Release@ClientPortInfo@CoreMessagingK@@QEAAXXZ
 */

void __fastcall CoreMessagingK::ServerPorts::HandleClientDisconnect(
        struct CoreMessagingK::ServerPortInfo *a1,
        struct CoreMessagingK::ClientPortInfo *a2,
        __int64 a3,
        __int64 a4)
{
  struct CoreMessagingK::ClientPortInfo *v6; // rax
  struct CoreMessagingK::ClientPortInfo *v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+60h] [rbp+8h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF
  const WCHAR *v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v9 = *((_DWORD *)a2 + 3);
    v10 = *((_DWORD *)a2 + 2);
    v11 = (const WCHAR *)*((_QWORD *)a1 + 4);
    v12 = (__int64)a1 + 16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)a1,
      byte_1C02584C5,
      a3,
      a4,
      &v12,
      &v11,
      (__int64)&v10,
      (__int64)&v9);
  }
  v6 = (struct CoreMessagingK::ClientPortInfo *)*((_QWORD *)a1 + 5);
  v7 = 0LL;
  while ( v6 )
  {
    if ( v6 == a2 )
    {
      v8 = *((_QWORD *)a2 + 3);
      if ( v7 )
      {
        *((_QWORD *)v7 + 3) = v8;
      }
      else
      {
        *((_QWORD *)a1 + 5) = v8;
      }
      *((_QWORD *)a2 + 3) = 0LL;
      break;
    }
    v7 = v6;
    v6 = (struct CoreMessagingK::ClientPortInfo *)*((_QWORD *)v6 + 3);
  }
  ZwClose(*(HANDLE *)a2);
  *(_QWORD *)a2 = 0LL;
  CoreMessagingK::ClientPortInfo::Release(a2);
}
