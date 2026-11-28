/*
 * XREFs of ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180102C84
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1801C2578 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180102DC4 (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpoint.c)
 *     ??$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180148108 (--$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allo.c)
 *     ?_Change_array@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadEndpointDef@Diagnostics@Microsoft@@_K1@Z @ 0x18014B930 (-_Change_array@-$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpointDe.c)
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z @ 0x1801665CC (--$_Get_size_of_n@$0GI@@std@@YA_K_K@Z.c)
 */

Microsoft::Diagnostics::UploadEndpointDef *__fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Emplace_reallocate<Microsoft::Diagnostics::UploadEndpointDef>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  Microsoft::Diagnostics::UploadEndpointDef *v12; // rax
  __int64 v13; // rcx
  Microsoft::Diagnostics::UploadEndpointDef *v14; // rdi
  Microsoft::Diagnostics::UploadEndpointDef *v15; // r14
  __int64 v16; // rdx
  Microsoft::Diagnostics::UploadEndpointDef *v17; // r8
  __int64 v18; // rcx
  Microsoft::Diagnostics::UploadEndpointDef *result; // rax
  Microsoft::Diagnostics::UploadEndpointDef *v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::UploadEndpointDef *v22; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 104;
  v6 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  v7 = 0x276276276276276LL;
  if ( v6 == 0x276276276276276LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x4EC4EC4EC4EC4EC5LL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x276276276276276LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<104>(v7);
  v12 = (Microsoft::Diagnostics::UploadEndpointDef *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v12;
  v20 = v12;
  v15 = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v12 + 104 * v5);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::construct<Microsoft::Diagnostics::UploadEndpointDef,Microsoft::Diagnostics::UploadEndpointDef>(
      v13,
      v15,
      a3);
    v22 = v15;
    v16 = a1[1];
    v17 = v14;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *>(v18, a2, v14);
      v22 = v14;
      v17 = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v15 + 104);
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *>(v18, v16, v17);
    std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Change_array(a1, v14, v8, v7, v20);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(v22);
    std::_Deallocate<16,0>(v21, 104 * v7);
    throw;
  }
  return result;
}
