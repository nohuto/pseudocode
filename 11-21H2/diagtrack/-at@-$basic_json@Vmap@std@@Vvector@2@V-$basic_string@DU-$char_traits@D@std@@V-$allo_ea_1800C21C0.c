/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800C21C0
 * Callers:
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x1800C3818 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180172688 (-PopulateRules@FileRulesManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18020DAE8 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1802CE0E0 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ @ 0x1802CE698 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ?at@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@@std@@QEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180059A6C (-at@-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$basic_json@Vmap@std@@.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18008B83C (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800C3380 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _o___std_exception_copy_0 @ 0x18017A0E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int128 *v5; // rax
  __int64 v6; // rax
  const char *v7; // rax
  void **pExceptionObject; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v10[24]; // [rsp+38h] [rbp-90h] BYREF
  __int128 v11; // [rsp+50h] [rbp-78h] BYREF
  __int128 v12; // [rsp+60h] [rbp-68h]
  _OWORD *v13; // [rsp+70h] [rbp-58h] BYREF
  char v14; // [rsp+78h] [rbp-50h]
  _QWORD v15[4]; // [rsp+90h] [rbp-38h] BYREF

  v13 = (_OWORD *)a2;
  if ( *(_BYTE *)a1 != 1 )
  {
    v3 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v15);
    v4 = std::string::insert(v3);
    v12 = 0LL;
    v11 = *(_OWORD *)v4;
    v12 = *(_OWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 15LL;
    *(_BYTE *)v4 = 0;
    v5 = &v11;
    if ( *((_QWORD *)&v12 + 1) >= 0x10uLL )
      v5 = (__int128 *)v11;
    v9 = 0LL;
    v13 = v5;
    v14 = 1;
    o___std_exception_copy_0(&v13, &v9);
    pExceptionObject = &std::logic_error::`vftable';
    throw (std::domain_error *)&pExceptionObject;
  }
  try
  {
    result = std::map<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::at(
               *(_QWORD *)(a1 + 8),
               a2);
  }
  catch ( std::out_of_range )
  {
    v6 = std::operator+<char>(&v11);
    v7 = (const char *)std::operator+<char>(&v13, v6, "' not found");
    std::out_of_range::out_of_range((std::logic_error *)v10, v7);
    throw (std::out_of_range *)v10;
  }
  return result;
}
