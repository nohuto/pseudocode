/*
 * XREFs of ?pop_back@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x180164A34
 * Callers:
 *     ??1?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18011A754 (--1-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VI.c)
 *     ?ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18025D980 (-ParseFromXml@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::pop_back(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = *(__int64 (__fastcall ****)())(*(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[4] - 1LL + a1[3]))) + 8LL);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  if ( a1[4]-- == 1LL )
    a1[3] = 0LL;
}
