/*
 * XREFs of ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x180419000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418D34 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::AddPin(unsigned int *a1, __int64 a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+50h] [rbp+8h] BYREF

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v11 = &CPinnedPeopleList::s_registryLock;
  v6 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(unsigned int *, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a1[6], a3);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
        (const char *)(unsigned int)v8);
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x65,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v11);
  }
  return v7;
}
