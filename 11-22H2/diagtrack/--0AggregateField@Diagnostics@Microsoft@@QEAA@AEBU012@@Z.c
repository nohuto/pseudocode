/*
 * XREFs of ??0AggregateField@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18029F334
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@1@QEAU21@AEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18029E040 (--$_Emplace_hint@AEAU-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801BAF3C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@AEBV01@@Z @ 0x18027F144 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180299288 (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V-$vect.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::AggregateField *__fastcall Microsoft::Diagnostics::AggregateField::AggregateField(
        Microsoft::Diagnostics::AggregateField *this,
        const struct Microsoft::Diagnostics::AggregateField *a2)
{
  char v4; // r8

  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((_QWORD *)this + 1, (__int64)a2 + 8);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6);
  std::vector<std::string>::vector<std::string>((__int64)this + 56, (__int64 *)a2 + 7);
  std::vector<unsigned long>::vector<unsigned long>((void **)this + 10, (__int64)a2 + 80);
  std::wstring::wstring((_QWORD *)this + 13, (__int64)a2 + 104);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>(
    (__int64 *)this + 17,
    (_QWORD *)a2 + 17,
    v4);
  return this;
}
