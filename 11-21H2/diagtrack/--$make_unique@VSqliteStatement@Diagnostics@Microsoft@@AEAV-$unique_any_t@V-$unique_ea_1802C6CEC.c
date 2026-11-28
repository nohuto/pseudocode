/*
 * XREFs of ??$make_unique@VSqliteStatement@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@std@@YA?AV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@@Z @ 0x1802C6CEC
 * Callers:
 *     _lambda_7d0fbb7788b12a279adba18c12404f81_::operator() @ 0x1802C6F3C (_lambda_7d0fbb7788b12a279adba18c12404f81_--operator().c)
 * Callees:
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18015B23C (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::SqliteStatement,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>> &,std::string_view &,0>(
        __int64 *a1,
        _QWORD *a2,
        __int128 *a3)
{
  void *v6; // rax
  void *v7; // r9
  __m128i v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x30uLL);
  v7 = &qword_1804029B8;
  if ( (unsigned __int64)qword_1804029D0 >= 8 )
    v7 = (void *)qword_1804029B8;
  v9.m128i_i64[0] = (__int64)v7;
  v9.m128i_i64[1] = qword_1804029C8;
  v10 = *a3;
  *a1 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v6, a2, (__int64)&v10, &v9);
  return a1;
}
