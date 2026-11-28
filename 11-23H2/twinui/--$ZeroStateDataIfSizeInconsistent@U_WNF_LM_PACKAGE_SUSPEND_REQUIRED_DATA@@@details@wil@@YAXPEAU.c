/*
 * XREFs of ??$ZeroStateDataIfSizeInconsistent@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@details@wil@@YAXPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@KK@Z @ 0x1800C2008
 * Callers:
 *     ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1803C5B44 (--$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N.c)
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180178C24 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

void *__fastcall wil::details::ZeroStateDataIfSizeInconsistent<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>(
        void *a1,
        int a2,
        int a3)
{
  void *result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 != 264 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (int)"Inconsistent state data size in wnf_query",
        v5);
      return memset_0(a1, 0, 0x108uLL);
    }
  }
  return result;
}
