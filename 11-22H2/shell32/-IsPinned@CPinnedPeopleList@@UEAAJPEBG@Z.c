/*
 * XREFs of ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180419BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418D34 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18041AA64 (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::IsPinned(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v8 = &CPinnedPeopleList::s_registryLock;
  v4 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v4);
LABEL_5:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v8);
    return v5;
  }
  if ( (unsigned int)CPinnedPeopleList::_IndexOf(this, a2) == -1 )
  {
    v5 = -2147483637;
    goto LABEL_5;
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return 0LL;
}
