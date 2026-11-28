/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800C4924
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18004585C (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x18008FDE4 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@PEAU1@_KAEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@@Z @ 0x1800C4AEC (--$_Uninitialized_value_construct_n@V-$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDIS.c)
 *     ?_Calculate_growth@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEBA_K_K@Z @ 0x1800CCD0C (-_Calculate_growth@-$vector@UDISPLAYCONFIG_PATH_INFO@@V-$allocator@UDISPLAYCONFIG_PATH_INFO@@@st.c)
 *     memmove_0 @ 0x1802AE6B4 (memmove_0.c)
 */

__int64 __fastcall std::vector<DISPLAYCONFIG_PATH_INFO>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  size_t size_of; // rax
  _QWORD *v7; // r14
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // rcx

  if ( a2 > 0x38E38E38E38E38ELL )
    std::vector<winrt::hstring>::_Xlength();
  v4 = 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v5 = std::vector<DISPLAYCONFIG_PATH_INFO>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<72>(v5);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    std::_Uninitialized_value_construct_n<std::allocator<DISPLAYCONFIG_PATH_INFO>>(&v7[9 * v4], a2 - v4);
    memmove_0(v7, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    v8 = v5;
    v9 = a2;
    v10 = v7;
    v11 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v7, 72 * v5);
    throw;
  }
  return std::vector<DISPLAYCONFIG_PATH_INFO>::_Change_array(v11, v10, v9, v8);
}
