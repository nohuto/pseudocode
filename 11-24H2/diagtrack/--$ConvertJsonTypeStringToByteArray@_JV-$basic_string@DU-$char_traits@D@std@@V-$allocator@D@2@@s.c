/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@_JV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180016B18
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18015138C (--$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 * Callees:
 *     ??$ToByteArray@_J@String@Utils@Diagnostics@Microsoft@@SAJ_JAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180016A20 (--$ToByteArray@_J@String@Utils@Diagnostics@Microsoft@@SAJ_JAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<__int64,std::string>(
        int a1,
        void *a2,
        _QWORD *a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rax
  __int64 v9; // rcx
  const char *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v5 = a1 - 246;
  if ( !v5 )
  {
    v12 = std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
    v11 = _o__strtoui64(v12, 0LL, 0LL);
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
    v11 = _strtoi64(v10, 0LL, 0);
LABEL_8:
    v9 = v11;
    goto LABEL_9;
  }
  if ( v6 == 1 )
  {
    v8 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
    v9 = (unsigned int)(int)atof(v8);
LABEL_9:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<__int64>(v9, a3);
    goto LABEL_10;
  }
  v7 = -2147023266;
LABEL_10:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a2);
  return v7;
}
