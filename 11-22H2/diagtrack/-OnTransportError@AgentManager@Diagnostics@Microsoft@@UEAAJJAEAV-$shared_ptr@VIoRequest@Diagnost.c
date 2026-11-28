/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801F0E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004408 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x18010FC60 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801F0848 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801F0F70 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        _BYTE **a3)
{
  __int64 v5; // r8
  unsigned __int64 v7; // rsi
  _BYTE *v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v13[4]; // [rsp+48h] [rbp-20h] BYREF
  char v14; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  v5 = (__int64)*a3;
  if ( v5 )
    v7 = *(_QWORD *)(v5 + 8);
  else
    v7 = -1LL;
  if ( (unsigned int)dword_18044F228 > 2 && tlgKeywordOn((__int64)&dword_18044F228, 32784LL) )
  {
    v15 = (char)*Microsoft::Diagnostics::IoRequest::GetType(v8, &v14);
    v13[0] = v7;
    v12 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v15,
      (int)&unk_1803EA7D3,
      v9,
      v10,
      (__int64)&v12,
      (__int64)v13,
      (__int64)&v15);
  }
  if ( *a3 )
  {
    if ( !*Microsoft::Diagnostics::IoRequest::GetType(*a3, &v14)
      || *Microsoft::Diagnostics::IoRequest::GetType(*a3, &v14) == 3 )
    {
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(a2);
    }
    else
    {
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v7, a2);
    }
  }
  return 0LL;
}
