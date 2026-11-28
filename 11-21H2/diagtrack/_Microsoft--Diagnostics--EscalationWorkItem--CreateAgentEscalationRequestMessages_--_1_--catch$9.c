/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch$9 @ 0x1803163E6
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000AD48 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801214F4 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801899C8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::catch_9(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int16 v8; // dx
  _QWORD *v9; // rcx
  int v11; // [rsp+20h] [rbp-38h]

  v3 = wil::ResultFromCaughtException(a1);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32772LL) )
  {
    v6 = *(__int64 **)(a2 + 80);
    v7 = *v6;
    *(_BYTE *)(a2 + 66) = *(_BYTE *)(*v6 + 56);
    v8 = 2 * *(_QWORD *)(v7 + 104);
    v9 = (_QWORD *)(v7 + 88);
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    *(_QWORD *)(a2 + 432) = v9;
    *(_WORD *)(a2 + 440) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>>(
      (__int64)v9,
      byte_1803A70C7,
      v4,
      v5,
      (__int64 *)(a2 + 432),
      a2 + 66);
  }
  else
  {
    v6 = *(__int64 **)(a2 + 80);
  }
  if ( !*(_BYTE *)(*v6 + 56) )
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 1192),
      (void *)0x7E9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v3,
      v11);
  *(_OWORD *)(a2 + 512) = *(_OWORD *)(a2 + 448);
  JsonBuilder::erase(*(_QWORD **)(a2 + 200), (_OWORD *)(a2 + 560), a2 + 512);
  return 0LL;
}
