/*
 * XREFs of ?SetVisiblePinCapacity@CPinnedPeopleList@@UEAAJI@Z @ 0x18041A090
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IEAAXI@Z @ 0x18041A4FC (-_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IEAAXI@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::SetVisiblePinCapacity(CPinnedPeopleList *this, unsigned int a2)
{
  int v3; // eax
  CPinnedPeopleList *v4; // rcx
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, unsigned int))(**((_QWORD **)this + 6)
                                                                                                + 48LL))(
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
      (void *)0x1ED,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v3);
    return v5;
  }
}
