/*
 * XREFs of ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18041ADC4
 * Callers:
 *     ??1CPinnedPeopleList@@UEAA@XZ @ 0x180418C10 (--1CPinnedPeopleList@@UEAA@XZ.c)
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18041A180 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18041AE20 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::_ReleaseAllContacts(CPinnedPeopleList *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    v2 = CPinnedPeopleList::_ReleaseContact(this, 0);
    v3 = v2;
    if ( v2 < 0 )
      break;
    if ( !*((_QWORD *)this + 3) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
