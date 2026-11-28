/*
 * XREFs of ?dump_float@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAXNU?$integral_constant@_N$00@std@@@Z @ 0x1801C8CF0
 * Callers:
 *     ?dump_float@?$serializer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAAXN@Z @ 0x1801C8C8C (-dump_float@-$serializer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     ??$to_chars@N@detail@nlohmann@@YAPEADPEADPEBDN@Z @ 0x1801B9DE4 (--$to_chars@N@detail@nlohmann@@YAPEADPEADPEBDN@Z.c)
 */

__int64 __fastcall nlohmann::detail::serializer<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::adl_serializer,std::vector<unsigned char>>>::dump_float(
        char *a1,
        __int64 a2)
{
  double v2; // xmm1_8
  char *v3; // rdi
  char *v5; // rax

  v3 = a1 + 16;
  v5 = nlohmann::detail::to_chars<double>((nlohmann::detail::dtoa_impl *)(a1 + 16), a2, v2);
  return (*(__int64 (__fastcall **)(_QWORD, char *, signed __int64))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, v3, v5 - v3);
}
