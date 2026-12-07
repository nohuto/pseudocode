/*
 * XREFs of ??$query_to@UISearchCatalogManagerInternal@@@?$com_ptr_t@UISearchCatalogManager@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUISearchCatalogManagerInternal@@@Z
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<ISearchCatalogManager,wil::err_exception_policy>::query_to<ISearchCatalogManagerInternal>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(
             *a1,
             &GUID_8ada2082_613c_4f68_860e_1d1730883abc,
             a2);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6165LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)result,
      v3);
  }
  return result;
}
