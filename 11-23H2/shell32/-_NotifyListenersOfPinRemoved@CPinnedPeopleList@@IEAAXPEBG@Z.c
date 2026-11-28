/*
 * XREFs of ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z @ 0x18041A444
 * Callers:
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x180419CC0 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinRemoved(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  int v3; // eax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v5[92]; // [rsp+34h] [rbp-74h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v5, 0, 0x58uLL);
  Buffer = 1;
  _o_wcscpy_s(v5, 40LL, a2);
  v3 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x144,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v3);
}
