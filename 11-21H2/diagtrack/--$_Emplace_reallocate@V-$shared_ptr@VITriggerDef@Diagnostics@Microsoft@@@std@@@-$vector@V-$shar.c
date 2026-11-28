/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800ABB6C
 * Callers:
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800AAA6C (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18008C404 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>(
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
  char *v18; // r8
  char *v19; // rcx
  char *v20; // rdx
  char *v21; // rbx
  char *v22; // r12
  std::_Ref_count_base *v23; // rcx
  unsigned __int64 v24; // rdx
  char *result; // rax
  char *v26; // r9
  unsigned __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-48h]
  char *v30; // [rsp+28h] [rbp-40h]
  __int64 v31; // [rsp+70h] [rbp+8h]
  char *v32; // [rsp+88h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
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
  v30 = v13;
  v15 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v16 = &v13[v15];
  v32 = &v13[v15];
  v17 = &v13[v15 + 16];
  v29 = (__int64)v17;
  try
  {
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 1) = 0LL;
    *(_QWORD *)v16 = *a3;
    *((_QWORD *)v16 + 1) = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v31 = (__int64)&v13[v15];
    v18 = a1[1];
    v19 = *a1;
    if ( a2 == v18 )
    {
      v20 = v13;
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
    }
    else
    {
      v26 = v13;
      if ( v19 != a2 )
      {
        do
        {
          *(_QWORD *)v26 = 0LL;
          *((_QWORD *)v26 + 1) = 0LL;
          *(_QWORD *)v26 = *(_QWORD *)v19;
          *((_QWORD *)v26 + 1) = *((_QWORD *)v19 + 1);
          *(_QWORD *)v19 = 0LL;
          *((_QWORD *)v19 + 1) = 0LL;
          v26 += 16;
          v19 += 16;
        }
        while ( v19 != a2 );
        v18 = a1[1];
      }
      v31 = (__int64)v13;
      if ( a2 != v18 )
      {
        v27 = &a2[-v15] - v13;
        do
        {
          *(_QWORD *)v17 = 0LL;
          *((_QWORD *)v17 + 1) = 0LL;
          *(_QWORD *)v17 = *(_QWORD *)&v17[v27 - 16];
          *((_QWORD *)v17 + 1) = *(_QWORD *)&v17[v27 - 8];
          *(_QWORD *)&v17[v27 - 16] = 0LL;
          *(_QWORD *)&v17[v27 - 8] = 0LL;
          v17 += 16;
        }
        while ( &v17[v27 - 16] != v18 );
      }
    }
    v21 = *a1;
    if ( *a1 )
    {
      v22 = a1[1];
      if ( v21 != v22 )
      {
        do
        {
          v23 = (std::_Ref_count_base *)*((_QWORD *)v21 + 1);
          if ( v23 )
            std::_Ref_count_base::_Decref(v23);
          v21 += 16;
        }
        while ( v21 != v22 );
        v21 = *a1;
      }
      v24 = (a1[2] - v21) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v24 >= 0x1000 )
      {
        v24 += 39LL;
        v28 = *((_QWORD *)v21 - 1);
        if ( (unsigned __int64)&v21[-v28 - 8] > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v28, v24);
          __debugbreak();
          JUMPOUT(0x1800ABD9ALL);
        }
        v21 = (char *)*((_QWORD *)v21 - 1);
      }
      operator delete(v21, v24);
    }
    *a1 = v14;
    a1[1] = &v14[16 * v9];
    a1[2] = &v14[16 * v8];
    result = v32;
  }
  catch ( ... )
  {
    __Destroy___vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__AEAAXPEAV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___2_0_Z(
      (__int64)v19,
      v31,
      v29);
    std::_Deallocate<16,0>(v30, 16 * v8);
    throw;
  }
  return result;
}
