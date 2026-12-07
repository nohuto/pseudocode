/*
 * XREFs of ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z
 * Callers:
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memmove_0
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseContact(CPinnedPeopleList *this, int a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // r8
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 2) + 8LL * a2));
  v4 = *((_QWORD *)this + 3);
  if ( v3 < v4 )
  {
    if ( v3 != v4 - 1 )
    {
      memmove_0(
        (void *)(*((_QWORD *)this + 2) + 8 * v3),
        (const void *)(*((_QWORD *)this + 2) + 8 * v3 + 8),
        8 * (v4 - v3) - 8);
    }
    --*((_QWORD *)this + 3);
    return 0;
  }
  else
  {
    v5 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)0x80028CA1LL);
  }
  return v5;
}
