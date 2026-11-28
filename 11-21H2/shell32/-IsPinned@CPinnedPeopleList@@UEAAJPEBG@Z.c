/*
 * XREFs of ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180398A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x180399824 (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::IsPinned(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v4 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)CPinnedPeopleList::_IndexOf(this, a2) == -1 )
      v5 = -2147483637;
    else
      v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v4);
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v5;
}
