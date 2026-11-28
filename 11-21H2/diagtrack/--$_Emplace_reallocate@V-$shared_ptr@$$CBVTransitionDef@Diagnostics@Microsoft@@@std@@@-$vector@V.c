/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18011C720
 * Callers:
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180034B40 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@@Z @ 0x18011C6E0 (-push_back@-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18011BF0C (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  signed __int64 v6; // r12
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // r14
  unsigned __int64 v15; // r12
  char *v16; // rcx
  char *v17; // rdx
  char *v18; // r9
  char *v19; // rcx
  char *v20; // r8
  unsigned __int64 v21; // rbx
  char *v22; // rbx
  char *v23; // r12
  std::_Ref_count_base *v24; // rcx
  unsigned __int64 v25; // rdx
  char *result; // rax
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-48h]
  char *v29; // [rsp+28h] [rbp-40h]
  __int64 v30; // [rsp+70h] [rbp+8h]
  char *v31; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v29 = v13;
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = &v13[v15];
  v31 = &v13[v15];
  v17 = &v13[v15 + 16];
  v28 = (__int64)v17;
  try
  {
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 1) = 0LL;
    *(_QWORD *)v16 = *a3;
    *((_QWORD *)v16 + 1) = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v30 = (__int64)&v13[v15];
    v18 = a1[1];
    v19 = *a1;
    v20 = v13;
    if ( a2 == v18 )
    {
      while ( v19 != v18 )
      {
        *(_QWORD *)v20 = 0LL;
        *((_QWORD *)v20 + 1) = 0LL;
        *(_QWORD *)v20 = *(_QWORD *)v19;
        *((_QWORD *)v20 + 1) = *((_QWORD *)v19 + 1);
        *(_QWORD *)v19 = 0LL;
        *((_QWORD *)v19 + 1) = 0LL;
        v20 += 16;
        v19 += 16;
      }
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>>(
        (__int64)v20,
        (__int64)v20);
    }
    else
    {
      if ( v19 != a2 )
      {
        do
        {
          *(_QWORD *)v20 = 0LL;
          *((_QWORD *)v20 + 1) = 0LL;
          *(_QWORD *)v20 = *(_QWORD *)v19;
          *((_QWORD *)v20 + 1) = *((_QWORD *)v19 + 1);
          *(_QWORD *)v19 = 0LL;
          *((_QWORD *)v19 + 1) = 0LL;
          v20 += 16;
          v19 += 16;
        }
        while ( v19 != a2 );
        v18 = a1[1];
      }
      v30 = (__int64)v13;
      if ( a2 != v18 )
      {
        v21 = &a2[-v15] - v13;
        do
        {
          *(_QWORD *)v17 = 0LL;
          *((_QWORD *)v17 + 1) = 0LL;
          *(_QWORD *)v17 = *(_QWORD *)&v17[v21 - 16];
          *((_QWORD *)v17 + 1) = *(_QWORD *)&v17[v21 - 8];
          *(_QWORD *)&v17[v21 - 16] = 0LL;
          *(_QWORD *)&v17[v21 - 8] = 0LL;
          v17 += 16;
        }
        while ( &v17[v21 - 16] != v18 );
      }
    }
    v22 = *a1;
    if ( *a1 )
    {
      v23 = a1[1];
      if ( v22 != v23 )
      {
        do
        {
          v24 = (std::_Ref_count_base *)*((_QWORD *)v22 + 1);
          if ( v24 )
            std::_Ref_count_base::_Decref(v24);
          v22 += 16;
        }
        while ( v22 != v23 );
        v22 = *a1;
      }
      v25 = (a1[2] - v22) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v25 >= 0x1000 )
      {
        v25 += 39LL;
        v27 = *((_QWORD *)v22 - 1);
        if ( (unsigned __int64)&v22[-v27 - 8] > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v27, v25);
          __debugbreak();
          JUMPOUT(0x18011C957LL);
        }
        v22 = (char *)*((_QWORD *)v22 - 1);
      }
      operator delete(v22, v25);
    }
    *a1 = v14;
    a1[1] = &v14[16 * v9];
    a1[2] = &v14[16 * v8];
    result = v31;
  }
  catch ( ... )
  {
    __Destroy___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAXPEAV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___2_0_Z(
      (__int64)v19,
      v30,
      v28);
    std::_Deallocate<16,0>(v29, 16 * v8);
    throw;
  }
  return result;
}
