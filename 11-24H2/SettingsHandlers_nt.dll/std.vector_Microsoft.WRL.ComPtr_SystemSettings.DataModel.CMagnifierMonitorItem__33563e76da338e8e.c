/*
 * XREFs of ??$_Emplace_reallocate@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 * Callers:
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z
 */

volatile signed __int64 **__fastcall std::vector<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>(
        __int64 a1,
        volatile signed __int64 **a2,
        volatile signed __int64 **a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  volatile signed __int64 **v13; // rax
  volatile signed __int64 **v14; // rsi
  volatile signed __int64 **v15; // r14
  volatile signed __int64 **v16; // rdx
  volatile signed __int64 **v17; // r8
  volatile signed __int64 **v18; // rcx
  volatile signed __int64 **result; // rax
  volatile signed __int64 **v20; // [rsp+20h] [rbp-48h]
  volatile signed __int64 **v21; // [rsp+70h] [rbp+8h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v13 = (volatile signed __int64 **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v20 = v13;
  v15 = &v13[v6];
  try
  {
    *v15 = 0LL;
    if ( v15 != a3 )
    {
      *v15 = *a3;
      *a3 = 0LL;
    }
    v21 = v15;
    v16 = *(volatile signed __int64 ***)(a1 + 8);
    v17 = v13;
    v18 = *(volatile signed __int64 ***)a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem> *,std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
        v18,
        a2,
        v13);
      v21 = v14;
      v17 = v15 + 1;
      v16 = *(volatile signed __int64 ***)(a1 + 8);
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem> *,std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
      v18,
      v16,
      v17);
    if ( *(_QWORD *)a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
        *(volatile signed __int64 ***)a1,
        *(volatile signed __int64 ***)(a1 + 8));
      std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[v9];
    *(_QWORD *)(a1 + 16) = &v14[v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>>>(
      v21,
      v15 + 1);
    std::_Deallocate<16,0>(v20, 8 * v8);
    throw;
  }
  return result;
}
