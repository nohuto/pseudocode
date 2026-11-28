/*
 * XREFs of _lambda_2b4b5b3dc42de66af2400953fb9f810a_::operator() @ 0x1801E9518
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2b4b5b3dc42de66af2400953fb9f810a__void_long__GUID__GUID_::_Do_call @ 0x1801FF410 (std--_Func_impl_no_alloc__lambda_2b4b5b3dc42de66af2400953fb9f810a__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051D68 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_2b4b5b3dc42de66af2400953fb9f810a_::operator()(__int64 a1, void *a2)
{
  wil::details *v2; // rbx
  int v3; // esi

  v2 = 0LL;
  v3 = (int)a2;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A1F49);
  **(_DWORD **)(a1 + 16) = v3;
  if ( *(_QWORD *)a1 )
    v2 = **(wil::details ***)a1;
  wil::details::SetEvent(v2, a2);
}
