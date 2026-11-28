/*
 * XREFs of ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x1802766D0
 * Callers:
 *     ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800F1BB0 (-ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x180148274 (--$construct@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180155740 (--$_Destroy_range@V-$allocator@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180276970 (--$_Uninitialized_move@PEAV-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

__int64 __fastcall std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
        char **a1,
        char *a2,
        char *a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  size_t size_of; // rax
  __int64 v14; // rcx
  char *v15; // rsi
  __int64 v16; // r14
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v21; // [rsp+80h] [rbp+8h]

  v7 = (a2 - *a1) / 72;
  v8 = (a1[1] - *a1) / 72;
  v9 = 0x38E38E38E38E38ELL;
  if ( v8 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (a1[2] - *a1) / 72;
  v12 = v11 >> 1;
  if ( v11 <= 0x38E38E38E38E38ELL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  size_of = std::_Get_size_of_n<72>(v9);
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v16 = (__int64)&v15[72 * v7];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
      v14,
      v16,
      a3,
      a4,
      a5);
    v21 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16;
    v17 = a1[1];
    v18 = v15;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
        v19,
        a2,
        v15);
      v21 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15;
      v18 = (char *)(v16 + 72);
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<std::tuple<bool,std::wstring,std::wstring> *,std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v19,
      v17,
      v18);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      v21,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(v16 + 72));
    std::_Deallocate<16,0>(v15, 72 * v9);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>(
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*a1,
      (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a1[1]);
    std::_Deallocate<16,0>(*a1, 72 * ((a1[2] - *a1) / 72));
  }
  *a1 = v15;
  a1[1] = &v15[72 * v10];
  a1[2] = &v15[72 * v9];
  return v16;
}
