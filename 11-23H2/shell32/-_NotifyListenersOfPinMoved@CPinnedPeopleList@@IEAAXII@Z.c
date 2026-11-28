/*
 * XREFs of ?_NotifyListenersOfPinMoved@CPinnedPeopleList@@IEAAXII@Z @ 0x18041A388
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x180419470 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall CPinnedPeopleList::_NotifyListenersOfPinMoved(CPinnedPeopleList *this, int a2, int a3)
{
  int v5; // eax
  int Buffer; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v7[80]; // [rsp+34h] [rbp-74h] BYREF
  int v8; // [rsp+84h] [rbp-24h]
  int v9; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v7, 0, sizeof(v7));
  Buffer = 2;
  v8 = a2;
  v9 = a3;
  v5 = RtlPublishWnfStateData(WNF_SHEL_PEOPLE_PINNED_LIST_CHANGED, 0LL, &Buffer, 0x5Cu, 0LL) | 0x10000000;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14E,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v5);
}
