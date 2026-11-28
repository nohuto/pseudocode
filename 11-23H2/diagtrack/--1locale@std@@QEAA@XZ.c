/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x1800AE920
 * Callers:
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1800AE97C (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ??1?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@XZ @ 0x1800AFA50 (--1-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@XZ.c)
 *     ??1?$regex_traits@_W@std@@QEAA@XZ @ 0x18010751C (--1-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x180222684 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_180222684.c)
 *     _std::regex_traits_wchar_t_::regex_traits_wchar_t__::_1_::dtor$1 @ 0x18034CCA1 (_std--regex_traits_wchar_t_--regex_traits_wchar_t__--_1_--dtor$1.c)
 *     _std::operator___wchar_t_std::char_traits_wchar_t____::_1_::dtor$1 @ 0x18035DF93 (_std--operator___wchar_t_std--char_traits_wchar_t____--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::locale::~locale(std::locale *this)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
}
