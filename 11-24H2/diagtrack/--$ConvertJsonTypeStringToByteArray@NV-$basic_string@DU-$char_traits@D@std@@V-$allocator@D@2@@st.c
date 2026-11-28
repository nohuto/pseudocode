/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CC54C
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CE8B4 (--$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180295E30 (--$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToUIntT@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_zstring_view@D@wil@@@Z @ 0x1802CEE14 (--$ToUIntT@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_zstring_view@D@wil@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
        int a1,
        _QWORD *a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // ebx
  const char *v8; // rax
  __int64 v9; // r8
  double v10; // xmm0_8
  const char *v11; // rax
  __int64 v12; // rbx
  _QWORD v14[3]; // [rsp+20h] [rbp-28h] BYREF

  v14[2] = a2;
  v5 = a1 - 246;
  if ( !v5 )
  {
    v12 = a2[2];
    v14[0] = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v14[1] = v12;
    v10 = Microsoft::Diagnostics::Utils::String::ToUIntT<double>(v14);
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v11 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v10 = (double)(int)_strtoi64(v11, 0LL, 0);
    goto LABEL_8;
  }
  if ( v6 == 1 )
  {
    v8 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v10 = atof(v8);
LABEL_8:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<double>(v10, a3, v9);
    goto LABEL_9;
  }
  v7 = -2147023266;
LABEL_9:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a2);
  return v7;
}
