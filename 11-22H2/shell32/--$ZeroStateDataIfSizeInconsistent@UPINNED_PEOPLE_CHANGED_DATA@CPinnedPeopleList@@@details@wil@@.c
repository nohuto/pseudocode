/*
 * XREFs of ??$ZeroStateDataIfSizeInconsistent@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YAXPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@KK@Z @ 0x18011D828
 * Callers:
 *     ??$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180418968 (--$wnf_query_nothrow@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@wil@@YAJAEBU_WNF_STATE_NAME.c)
 * Callees:
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1802C2A94 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

void *__fastcall wil::details::ZeroStateDataIfSizeInconsistent<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        void *a1,
        int a2,
        int a3)
{
  void *result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 != 92 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (int)"Inconsistent state data size in wnf_query",
        v5);
      return memset_0(a1, 0, 0x5CuLL);
    }
  }
  return result;
}
