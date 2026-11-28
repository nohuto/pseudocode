/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802999C4
 * Callers:
 *     ??$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x18029C55C (--$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1802A4FA8 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802563A8 (--$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
        int a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rcx
  double v9; // xmm0_8
  const char *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rax

  v5 = a1 - 246;
  if ( !v5 )
  {
    v11 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v11 = *(char **)a2;
    v12 = _o__strtoui64(v11, 0LL, 0LL);
    if ( v12 < 0 )
      v9 = (double)(int)(v12 & 1 | ((unsigned __int64)v12 >> 1)) + (double)(int)(v12 & 1 | ((unsigned __int64)v12 >> 1));
    else
      v9 = (double)(int)v12;
    goto LABEL_16;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = (const char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v10 = *(const char **)a2;
    v9 = (double)(int)_strtoi64(v10, 0LL, 0);
    goto LABEL_16;
  }
  if ( v6 == 1 )
  {
    v8 = (const char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v8 = *(const char **)a2;
    v9 = atof(v8);
LABEL_16:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<double>(v9, a3);
    goto LABEL_17;
  }
  v7 = -2147023266;
LABEL_17:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)a2);
  return v7;
}
