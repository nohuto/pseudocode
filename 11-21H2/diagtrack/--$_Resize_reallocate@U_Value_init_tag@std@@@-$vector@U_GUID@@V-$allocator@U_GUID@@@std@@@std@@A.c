/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802F99B8
 * Callers:
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802F9A70 (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x18001C8E4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Ufill@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@_KU_Value_init_tag@2@@Z @ 0x1802FAA50 (-_Ufill@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@PEAU3@_KU_Value_init_ta.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall std::vector<_GUID>::_Resize_reallocate<std::_Value_init_tag>(const void **a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // r15
  size_t size_of; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  v5 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<16>(v5);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    std::vector<_GUID>::_Ufill(v7, &v8[2 * v4], a2 - v4);
    memmove_0(v8, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    v9 = v5;
    v10 = a2;
    v11 = (__int64)v8;
    v12 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((char *)v8, 16 * v5);
    throw;
  }
  std::vector<_GUID>::_Change_array(v12, v11, v10, v9);
}
