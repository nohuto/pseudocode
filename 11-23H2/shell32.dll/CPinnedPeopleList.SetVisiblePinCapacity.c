/*
 * XREFs of ?SetVisiblePinCapacity@CPinnedPeopleList@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IEAAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPinnedPeopleList::SetVisiblePinCapacity(CPinnedPeopleList *this, int a2)
{
  int v3; // eax
  CPinnedPeopleList *v4; // rcx
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int))(**((_QWORD **)this + 6) + 48LL))(
         *((_QWORD *)this + 6),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"TaskbarCapacity",
         a2);
  v5 = v3;
  if ( v3 >= 0 )
  {
    CPinnedPeopleList::_NotifyListenersOfVisibleCapacityChanged(v4, a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      493LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
