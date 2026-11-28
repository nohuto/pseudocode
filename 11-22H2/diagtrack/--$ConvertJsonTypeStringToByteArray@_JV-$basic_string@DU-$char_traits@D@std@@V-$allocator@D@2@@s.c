/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@_JV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180299ABC
 * Callers:
 *     ??$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029CA8C (--$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1802A4FA8 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$ToByteArray@_J@String@Utils@Diagnostics@Microsoft@@SAJ_JAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180256538 (--$ToByteArray@_J@String@Utils@Diagnostics@Microsoft@@SAJ_JAEAV-$vector@EV-$allocator@E@std@@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<__int64,std::string>(
        int a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rcx
  __int64 v9; // rcx
  const char *v10; // rcx
  __int64 v11; // rax
  char *v12; // rcx

  v5 = a1 - 246;
  if ( !v5 )
  {
    v12 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v12 = *(char **)a2;
    v11 = _o__strtoui64(v12, 0LL, 0LL);
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = (const char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v10 = *(const char **)a2;
    v11 = _strtoi64(v10, 0LL, 0);
LABEL_14:
    v9 = v11;
LABEL_15:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<__int64>(v9, a3);
    goto LABEL_16;
  }
  if ( v6 == 1 )
  {
    v8 = (const char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v8 = *(const char **)a2;
    v9 = (unsigned int)(int)atof(v8);
    goto LABEL_15;
  }
  v7 = -2147023266;
LABEL_16:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)a2);
  return v7;
}
