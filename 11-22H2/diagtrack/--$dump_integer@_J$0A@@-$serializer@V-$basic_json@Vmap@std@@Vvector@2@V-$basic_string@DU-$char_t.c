/*
 * XREFs of ??$dump_integer@_J$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAX_J@Z @ 0x1801B9058
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@_N1II@Z @ 0x18013E6DC (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ?count_digits@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAI_K@Z @ 0x1801C9608 (-count_digits@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<__int64,0>(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // r9
  unsigned __int64 v5; // r10
  _QWORD *v6; // r11
  _BYTE *v7; // rcx
  int v8; // r8d
  __int64 v9; // rdx

  if ( !a2 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, 48LL);
  if ( a2 >= 0 )
  {
    v3 = nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::count_digits(
           a1,
           a2);
  }
  else
  {
    *(_BYTE *)(a1 + 16) = 45;
    v3 = nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::count_digits(
           a1,
           -a2)
       + 1;
  }
  v7 = (_BYTE *)(v3 + v4);
  while ( v5 >= 0x64 )
  {
    v8 = v5;
    v5 /= 0x64uLL;
    v9 = (unsigned int)(v8 - 100 * v5);
    *(v7 - 1) = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * v9 + 1];
    v7 -= 2;
    *v7 = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * v9];
  }
  if ( v5 < 0xA )
  {
    *(v7 - 1) = v5 + 48;
  }
  else
  {
    *(v7 - 1) = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * (unsigned int)v5 + 1];
    *(v7 - 2) = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * (unsigned int)v5];
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v6 + 8LL))(*v6, v4, v3);
}
