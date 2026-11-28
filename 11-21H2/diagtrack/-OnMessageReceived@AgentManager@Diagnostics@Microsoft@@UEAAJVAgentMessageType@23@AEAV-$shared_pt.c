/*
 * XREFs of ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180146280
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180007578 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::_lambda_6794b0b183bc3dad03507fa69b2e7986_ @ 0x18014740C (_lambda_6794b0b183bc3dad03507fa69b2e7986_--_lambda_6794b0b183bc3dad03507fa69b2e7986_.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1801E4398 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnMessageReceived(
        Microsoft::Diagnostics::AgentManager *this,
        char a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-28h] BYREF
  char v13; // [rsp+78h] [rbp+10h] BYREF
  char v14; // [rsp+88h] [rbp+20h] BYREF

  v13 = a2;
  v14 = 0;
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x8000) != 0
    && (qword_1803FB288 & 0x8000) == qword_1803FB288 )
  {
    v9 = *(_QWORD *)a3;
    v10[0] = a2;
    v11 = *(_QWORD *)(v9 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v11,
      byte_1803A0CEF,
      a3,
      a4,
      (__int64)&v11,
      (__int64)v10);
  }
  lambda_6794b0b183bc3dad03507fa69b2e7986_::_lambda_6794b0b183bc3dad03507fa69b2e7986_(
    (unsigned int)v12,
    (_DWORD)this,
    a3,
    (unsigned int)&v13,
    (__int64)&v14);
  v6 = lambda_6794b0b183bc3dad03507fa69b2e7986_::operator()(v12);
  v7 = v6;
  if ( v6 < 0 || v14 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)(*(_QWORD *)a3 + 8LL), v6);
  return v7;
}
