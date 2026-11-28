/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x180035EC8
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z @ 0x180029E50 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x1800CC7E8 (--1-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@XZ.c)
 *     ??1?$regex_traits@G@std@@QEAA@XZ @ 0x1800CC8BC (--1-$regex_traits@G@std@@QEAA@XZ.c)
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$1 @ 0x18025CF35 (_std--operator___unsigned_short_std--char_traits_unsigned_short____--_1_--dtor$1.c)
 *     _std::basic_regex_unsigned_short_std::regex_traits_unsigned_short___::basic_regex_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$2 @ 0x180267744 (_std--basic_regex_unsigned_short_std--regex_traits_unsigned_short___--basic_regex_u_ea_180267744.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
