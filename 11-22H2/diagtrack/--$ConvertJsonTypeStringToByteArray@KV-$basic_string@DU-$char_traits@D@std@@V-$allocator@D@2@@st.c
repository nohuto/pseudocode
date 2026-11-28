/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18029980C
 * Callers:
 *     ??$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029BB58 (--$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1802A4FA8 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$ToByteArray@K@String@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180256214 (--$ToByteArray@K@String@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18028EACC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned long,std::string>(
        int a1,
        char *a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rcx
  int v9; // ecx
  const char *v10; // rcx
  int v11; // eax

  v5 = a1 - 246;
  if ( !v5 )
  {
    v11 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a2);
LABEL_12:
    v9 = v11;
LABEL_13:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned long>(v9, a3);
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = a2;
    if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
      v10 = *(const char **)a2;
    v11 = _strtoi64(v10, 0LL, 0);
    goto LABEL_12;
  }
  if ( v6 == 1 )
  {
    v8 = a2;
    if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
      v8 = *(const char **)a2;
    v9 = (int)atof(v8);
    goto LABEL_13;
  }
  v7 = -2147023266;
LABEL_14:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)a2);
  return v7;
}
