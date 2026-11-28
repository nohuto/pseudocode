/*
 * XREFs of ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180319980
 * Callers:
 *     ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x180057A48 (--$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA-AV-$unique_ptr@VRegistr.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x1801EC9D8 (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147024882;
  wil::details::ReportFailure_Hr<3>(
    (__int64)this,
    2301LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (__int64)a4,
    v4,
    retaddr,
    v5);
}
