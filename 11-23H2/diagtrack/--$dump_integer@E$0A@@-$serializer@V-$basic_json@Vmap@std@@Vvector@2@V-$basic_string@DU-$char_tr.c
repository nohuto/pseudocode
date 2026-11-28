/*
 * XREFs of ??$dump_integer@E$0A@@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAXE@Z @ 0x1801B7FB0
 * Callers:
 *     ?dump@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@QEAAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@3@_N1II@Z @ 0x18013DFAC (-dump@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ?count_digits@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAI_K@Z @ 0x1801C8618 (-count_digits@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@s.c)
 */

__int64 __fastcall nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned char,0>(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 v3; // r9
  _QWORD *v4; // r10
  __int64 v5; // r11
  _BYTE *v6; // rcx
  int v7; // r8d
  __int64 v8; // rdx

  if ( (_BYTE)a2 )
  {
    v5 = (unsigned int)nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::count_digits(
                         a1,
                         (unsigned __int8)a2);
    v6 = (char *)v4 + v5 + 16;
    while ( v3 >= 0x64 )
    {
      v7 = v3;
      v3 /= 0x64uLL;
      v8 = (unsigned int)(v7 - 100 * v3);
      *(v6 - 1) = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * v8 + 1];
      v6 -= 2;
      *v6 = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * v8];
    }
    if ( v3 < 0xA )
    {
      *(v6 - 1) = v3 + 48;
    }
    else
    {
      *(v6 - 1) = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * (unsigned int)v3 + 1];
      *(v6 - 2) = `nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_integer<unsigned __int64,0>'::`2'::digits_to_99[2 * (unsigned int)v3];
    }
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(*(_QWORD *)*v4 + 8LL))(*v4, v4 + 2, v5);
  }
  else
  {
    LOBYTE(a2) = 48;
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, a2);
  }
}
