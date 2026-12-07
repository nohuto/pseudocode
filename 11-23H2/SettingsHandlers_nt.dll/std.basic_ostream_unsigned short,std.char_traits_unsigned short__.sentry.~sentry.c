/*
 * XREFs of ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBD@Z
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z
 *     _std::_Insert_string_unsigned_short_std::char_traits_unsigned_short__unsigned___int64__::_1_::dtor$0
 * Callees:
 *     ??1_Sentry_base@?$basic_istream@GU?$char_traits@G@std@@@std@@QEAA@XZ
 */

__int64 __fastcall std::basic_ostream<unsigned short>::sentry::~sentry(__int64 *a1)
{
  if ( !std::uncaught_exception() )
  {
    std::basic_ostream<unsigned short>::_Osfx(*a1);
  }
  return std::basic_istream<unsigned short>::_Sentry_base::~_Sentry_base((__int64)a1);
}
