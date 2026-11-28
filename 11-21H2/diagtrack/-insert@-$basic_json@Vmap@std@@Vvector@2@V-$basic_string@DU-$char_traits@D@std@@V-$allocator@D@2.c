/*
 * XREFs of ?insert@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@Vconst_iterator@12@00@Z @ 0x18006E264
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18006BB10 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBV12@@Z @ 0x18006E890 (--0const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18006F1C0 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18008B7A8 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18008B808 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18008B83C (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$_Insert_range@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@1Uforward_iterator_tag@1@@Z @ 0x18016E964 (--$_Insert_range@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::insert(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // r11
  __int64 v13; // r10
  _BYTE pExceptionObject[24]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v17[32]; // [rsp+68h] [rbp-40h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v7 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           a1,
           v16);
    v8 = std::operator+<char>(v17, "cannot use insert() with ", v7);
    std::out_of_range::out_of_range(pExceptionObject, v8);
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *a3 != a1 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "iterator does not fit current value");
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *a4 != *a5 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "iterators do not fit");
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *a4 == a1 || *a5 == a1 )
  {
    std::domain_error::domain_error(
      (std::domain_error *)pExceptionObject,
      "passed iterators may not belong to container");
    throw (std::domain_error *)pExceptionObject;
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::const_iterator(
    a2,
    a1,
    a3,
    a3);
  v9 = *(_QWORD **)(a1 + 8);
  v11 = *(_QWORD *)(v10 + 16) - *v9;
  std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Insert_range<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *>(
    v9,
    *(_QWORD *)(v10 + 16),
    *(_QWORD *)(v13 + 16),
    *(_QWORD *)(v12 + 16));
  *(_QWORD *)(a2 + 16) = *v9 + (v11 & 0xFFFFFFFFFFFFFFF0uLL);
  return a2;
}
