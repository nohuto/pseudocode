/*
 * XREFs of ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z
 * Callers:
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinRemoved(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  NTSTATUS v3; // eax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v5[92]; // [rsp+34h] [rbp-74h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v5, 0, 0x58uLL);
  Buffer = 1;
  _o_wcscpy_s((__int64)v5, 40LL, (__int64)a2);
  v3 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      324LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v3);
  }
}
