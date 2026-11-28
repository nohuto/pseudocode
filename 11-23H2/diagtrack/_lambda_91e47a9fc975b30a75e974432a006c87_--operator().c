/*
 * XREFs of _lambda_91e47a9fc975b30a75e974432a006c87_::operator() @ 0x1801F6828
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_91e47a9fc975b30a75e974432a006c87__void_long__GUID__GUID_::_Do_call @ 0x1802086E0 (std--_Func_impl_no_alloc__lambda_91e47a9fc975b30a75e974432a006c87__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E306C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_91e47a9fc975b30a75e974432a006c87_::operator()(__int64 a1, void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = (int)a2;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      byte_1803E8A71);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}
