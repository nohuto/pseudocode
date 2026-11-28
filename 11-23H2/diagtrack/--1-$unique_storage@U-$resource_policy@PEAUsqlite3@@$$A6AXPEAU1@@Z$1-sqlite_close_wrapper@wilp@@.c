/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802394FC
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802394A0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1-sqlite_clos.c)
 *     ??1SqlConnection@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802395C4 (--1SqlConnection@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x18023C8F8 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<sqlite3 *,void (sqlite3 *),&void wilp::sqlite_close_wrapper(sqlite3 *),wistd::integral_constant<unsigned __int64,0>,sqlite3 *,sqlite3 *,0,std::nullptr_t>>(
        wilp **a1,
        struct sqlite3 *a2)
{
  wilp *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wilp::sqlite_close_wrapper(v2, a2);
}
