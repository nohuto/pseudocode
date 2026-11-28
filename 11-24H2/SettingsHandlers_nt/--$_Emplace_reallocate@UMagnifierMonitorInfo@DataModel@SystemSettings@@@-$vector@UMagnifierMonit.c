/*
 * XREFs of ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z @ 0x1800C4594
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180046964 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800C40C8 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 *     ??$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800C4A5C (--$_Uninitialized_move@PEAUMagnifierMonitorInfo@DataModel@SystemSettings@@V-$allocator@UMagnifie.c)
 *     ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1800C5664 (--0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 */

_QWORD *__fastcall std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Emplace_reallocate<SystemSettings::DataModel::MagnifierMonitorInfo>(
        SystemSettings::DataModel::MagnifierMonitorInfo **a1,
        SystemSettings::DataModel::MagnifierMonitorInfo *a2,
        __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // r12
  SystemSettings::DataModel::MagnifierMonitorInfo *v11; // rax
  SystemSettings::DataModel::MagnifierMonitorInfo *v12; // rdi
  _QWORD *v13; // rsi
  SystemSettings::DataModel::MagnifierMonitorInfo *v14; // rdx
  SystemSettings::DataModel::MagnifierMonitorInfo *v15; // r8
  SystemSettings::DataModel::MagnifierMonitorInfo *v16; // rcx
  _QWORD *result; // rax
  unsigned __int64 v18; // rax
  SystemSettings::DataModel::MagnifierMonitorInfo *v19; // [rsp+20h] [rbp-48h]
  SystemSettings::DataModel::MagnifierMonitorInfo *v20; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h]

  v5 = (a2 - *a1) / 120;
  v6 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x222222222222222LL )
    std::_Xlength_error("vector too long");
  v7 = v6 + 1;
  v8 = 0xEEEEEEEEEEEEEEEFuLL * ((a1[2] - *a1) >> 3);
  if ( v8 <= 0x222222222222222LL - (v8 >> 1) )
  {
    v18 = (v8 >> 1) + v8;
    v9 = v7;
    if ( v18 >= v7 )
      v9 = v18;
    v21 = v9;
    if ( v9 > 0x222222222222222LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v9 = 0x222222222222222LL;
    v21 = 0x222222222222222LL;
  }
  v10 = 120 * v9;
  v11 = (SystemSettings::DataModel::MagnifierMonitorInfo *)std::_Allocate<16,std::_Default_allocate_traits,0>(120 * v9);
  v12 = v11;
  v19 = v11;
  v13 = (_QWORD *)((char *)v11 + 120 * v5);
  try
  {
    SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(v13, a3);
    v20 = (SystemSettings::DataModel::MagnifierMonitorInfo *)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<SystemSettings::DataModel::MagnifierMonitorInfo *>(v16, a2, v12);
      v20 = v12;
      v15 = (SystemSettings::DataModel::MagnifierMonitorInfo *)(v13 + 15);
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<SystemSettings::DataModel::MagnifierMonitorInfo *>(v16, v14, v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
    }
    *a1 = v12;
    a1[1] = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)v12 + 120 * v7);
    a1[2] = (SystemSettings::DataModel::MagnifierMonitorInfo *)((char *)v12 + v10);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
      v20,
      (SystemSettings::DataModel::MagnifierMonitorInfo *)(v13 + 15));
    std::_Deallocate<16,0>(v19, 120 * v21);
    throw;
  }
  return result;
}
