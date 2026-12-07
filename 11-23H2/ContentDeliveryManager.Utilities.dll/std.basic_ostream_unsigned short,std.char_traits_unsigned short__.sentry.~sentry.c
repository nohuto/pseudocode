/*
 * XREFs of ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@_W@Z
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ?flush@?$basic_ostream@_WU?$char_traits@_W@std@@@std@@QEAAAEAV12@XZ
 *     ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ
 *     _std::operator___unsigned_short_std::char_traits_unsigned_short____::_1_::dtor$0
 *     _std::operator___wchar_t_std::char_traits_wchar_t____::_1_::dtor$0
 * Callees:
 *     ??1_Sentry_base@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 *     ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ
 *     ?uncaught_exception@std@@YA_NXZ
 */

__int64 __fastcall std::basic_ostream<unsigned short>::sentry::~sentry(__int64 *a1)
{
  if ( !std::uncaught_exception() )
  {
    std::basic_ostream<unsigned short>::_Osfx(*a1);
  }
  return std::basic_istream<unsigned short>::_Sentry_base::~_Sentry_base((__int64 **)a1);
}
