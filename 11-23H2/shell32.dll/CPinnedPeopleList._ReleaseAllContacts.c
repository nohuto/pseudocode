/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ
 * Callers:
 *     ??1CPinnedPeopleList@@UEAA@XZ
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ
 * Callees:
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v2 = CPinnedPeopleList::_ReleaseContact(this, 0);
    v3 = v2;
    if ( v2 < 0 )
    {
      break;
    }
    if ( !*((_QWORD *)this + 3) )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    86LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
