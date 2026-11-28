/*
 * XREFs of ?_Ufill@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@_KU_Value_init_tag@2@@Z @ 0x1802FAA50
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802F99B8 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@A.c)
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802F9A70 (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

char *__fastcall std::vector<_GUID>::_Ufill(__int64 a1, char *a2, __int64 a3)
{
  char *v4; // rdi

  v4 = a2;
  if ( a3 )
  {
    memset_0(a2, 0, 16 * a3);
    v4 += 16 * a3;
  }
  return v4;
}
