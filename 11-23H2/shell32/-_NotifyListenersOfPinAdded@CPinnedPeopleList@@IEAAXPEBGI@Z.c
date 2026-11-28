/*
 * XREFs of ?_NotifyListenersOfPinAdded@CPinnedPeopleList@@IEAAXPEBGI@Z @ 0x18041A2BC
 * Callers:
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1804188E0 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinAdded(
        CPinnedPeopleList *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v5; // eax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v7[80]; // [rsp+34h] [rbp-74h] BYREF
  int v8; // [rsp+84h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v7, 0, 0x58uLL);
  Buffer = 0;
  _o_wcscpy_s(v7, 40LL, a2);
  v8 = a3;
  v5 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v5);
}
