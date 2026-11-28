/*
 * XREFs of ??0?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAA@V?$shared_ptr@U?$output_adapter_protocol@D@detail@nlohmann@@@std@@DW4error_handler_t@12@@Z @ 0x18013F19C
 * Callers:
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@HD_NW4error_handler_t@detail@2@@Z @ 0x18013E59C (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18006D7FC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>(
        __int64 a1,
        _QWORD *a2)
{
  struct lconv *v4; // rax
  char *thousands_sep; // rcx
  char *decimal_point; // rax
  __int64 (__fastcall ***v7)(); // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  memset_0((void *)(a1 + 16), 0, 0x40uLL);
  v4 = localeconv();
  *(_QWORD *)(a1 + 80) = v4;
  thousands_sep = v4->thousands_sep;
  if ( thousands_sep )
    LOBYTE(thousands_sep) = *thousands_sep;
  *(_BYTE *)(a1 + 88) = (_BYTE)thousands_sep;
  decimal_point = v4->decimal_point;
  if ( decimal_point )
    LOBYTE(decimal_point) = *decimal_point;
  *(_BYTE *)(a1 + 89) = (_BYTE)decimal_point;
  memset_0((void *)(a1 + 90), 0, 0x200uLL);
  *(_BYTE *)(a1 + 602) = 32;
  std::string::string((_QWORD *)(a1 + 608), 0x200uLL, 32);
  *(_DWORD *)(a1 + 640) = 0;
  v7 = (__int64 (__fastcall ***)())a2[1];
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
