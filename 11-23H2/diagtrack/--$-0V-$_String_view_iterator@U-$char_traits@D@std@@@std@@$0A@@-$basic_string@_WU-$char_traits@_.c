/*
 * XREFs of ??$?0V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@D@std@@@1@0AEBV?$allocator@_W@1@@Z @ 0x1801E709C
 * Callers:
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801E9508 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801E9AE8 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800B2CD0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800D6430 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1801D4A6C (--1-$_Tidy_deallocate_guard@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 std::wstring::wstring(__int64 a1, char *a2, char *a3, ...)
{
  char *v4; // rdi
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v4 = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  std::wstring::reserve((void **)a1, a3 - a2);
  v7 = a1;
  while ( v4 != a3 )
    std::wstring::push_back((_QWORD *)a1, *v4++);
  v7 = 0LL;
  std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>((__int64 *)va);
  return a1;
}
