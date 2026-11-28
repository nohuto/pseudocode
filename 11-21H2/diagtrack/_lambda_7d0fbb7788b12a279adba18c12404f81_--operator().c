/*
 * XREFs of _lambda_7d0fbb7788b12a279adba18c12404f81_::operator() @ 0x1802C6F3C
 * Callers:
 *     ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802C74AC (-PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@@Z @ 0x1802C6CEC (--$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV-$unique_any_t@V-$unique_ea_1802C6CEC.c)
 */

__int64 *__fastcall lambda_7d0fbb7788b12a279adba18c12404f81_::operator()(__int64 a1, __int64 *a2, __int128 *a3)
{
  std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,std::string_view &,0>(
    a2,
    *(_QWORD **)(*(_QWORD *)a1 + 8LL),
    a3);
  return a2;
}
