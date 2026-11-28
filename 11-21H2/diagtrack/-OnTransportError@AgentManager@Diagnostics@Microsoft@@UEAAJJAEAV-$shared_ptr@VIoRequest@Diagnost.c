/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801E42A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800058FC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x18015A3EC (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801E3C70 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801E4398 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        _BYTE **a3)
{
  unsigned __int64 v6; // rdi
  _BYTE *v7; // r8
  _BYTE *v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v13[4]; // [rsp+48h] [rbp-20h] BYREF
  char v14; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  if ( *a3 )
    v6 = *((_QWORD *)*a3 + 1);
  else
    v6 = -1LL;
  v7 = *a3;
  if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 32784LL) )
  {
    v15 = (char)*Microsoft::Diagnostics::IoRequest::GetType(v8, &v14);
    v13[0] = v6;
    v12 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v15,
      byte_1803A0C9F,
      v9,
      v10,
      (__int64)&v12,
      (__int64)v13,
      (__int64)&v15);
    v7 = *a3;
  }
  if ( v7 )
  {
    if ( !*Microsoft::Diagnostics::IoRequest::GetType(v7, &v14)
      || *Microsoft::Diagnostics::IoRequest::GetType(*a3, &v14) == 3 )
    {
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(a2);
    }
    else
    {
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v6, a2);
    }
  }
  return 0LL;
}
