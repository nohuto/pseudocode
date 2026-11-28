/*
 * XREFs of ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1800710B8
 * Callers:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18006F7F4 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??1sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x1801396DC (--1sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180197A68 (--$getline@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@YAAEAV-$basic_istream@DU-$char_traits@D.c)
 *     ??1sentry@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180197D18 (--1sentry@-$basic_istream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     _std::basic_ostream_char_std::char_traits_char___::sentry::sentry_::_1_::dtor$0 @ 0x18030EA94 (_std--basic_ostream_char_std--char_traits_char___--sentry--sentry_--_1_--dtor$0.c)
 *     _std::getline_char_std::char_traits_char__std::allocator_char____::_1_::dtor$1 @ 0x18031B4FC (_std--getline_char_std--char_traits_char__std--allocator_char____--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::istream::_Sentry_base::~_Sentry_base(__int64 a1)
{
  __int64 result; // rax

  result = std::ios::rdbuf(*(_QWORD *)a1 + *(int *)(**(_QWORD **)a1 + 4LL));
  if ( result )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 16LL))(result);
  return result;
}
