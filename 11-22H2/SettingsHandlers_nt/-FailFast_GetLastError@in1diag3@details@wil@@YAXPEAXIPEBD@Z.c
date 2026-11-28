/*
 * XREFs of ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18025B570
 * Callers:
 *     std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_0d6f5e23a800eee07ccd97a587a66f8b___ @ 0x18025B3A8 (std--lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___InputProfileMobile.c)
 *     std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___ @ 0x18025B468 (std--lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___Input_ea_18025B468.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z @ 0x18001102C (--$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(
    this,
    a2,
    (unsigned int)"shellcommondesktopbase\\textinput\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
    a4,
    v4,
    retaddr);
}
