/*
 * XREFs of ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z @ 0x1800C3F5C
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x180073768 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 *     ??1?$_Tidy_guard@V?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@std@@QEAA@XZ @ 0x1800C583C (--1-$_Tidy_guard@V-$vector@UDISPLAYCONFIG_MODE_INFO@@V-$allocator@UDISPLAYCONFIG_MODE_INFO@@@std.c)
 */

void __fastcall std::vector<DISPLAYCONFIG_MODE_INFO>::_Construct_n<>(_QWORD *a1, unsigned __int64 a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    size_of = std::_Get_size_of_n<64>(a2);
    v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v5;
    v6 = v5;
    a1[2] = &v5[8 * a2];
    memset_0(v5, 0, a2 << 6);
    v7 = 0LL;
    a1[1] = &v6[8 * a2];
    std::_Tidy_guard<std::vector<DISPLAYCONFIG_MODE_INFO>>::~_Tidy_guard<std::vector<DISPLAYCONFIG_MODE_INFO>>(&v7);
  }
}
