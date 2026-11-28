/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802989B0
 * Callers:
 *     ??$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029BD9C (--$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1802A3DC8 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180255484 (--$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     ??$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@@Z @ 0x180298288 (--$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@DU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned __int64,std::string>(
        int a1,
        char *a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // eax
  const char *v9; // rcx
  __int64 v10; // rax
  char *v11; // rcx

  v5 = a1 - 246;
  if ( !v5 )
  {
    v11 = a2;
    if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
      v11 = *(char **)a2;
    v10 = _o__strtoui64(v11, 0LL, 0LL);
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = a2;
    if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
      v9 = *(const char **)a2;
    v10 = _strtoi64(v9, 0LL, 0);
LABEL_12:
    v8 = Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v10, a3);
    goto LABEL_13;
  }
  if ( v6 == 1 )
  {
    v8 = Microsoft::Diagnostics::Utils::String::ConvertFloatStringToByteArray<unsigned __int64>(a2, a3);
LABEL_13:
    v7 = v8;
    goto LABEL_14;
  }
  v7 = -2147023266;
LABEL_14:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)a2);
  return v7;
}
