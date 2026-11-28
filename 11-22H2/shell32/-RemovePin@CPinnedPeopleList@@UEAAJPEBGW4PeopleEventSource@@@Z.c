/*
 * XREFs of ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x18041A4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418D34 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1804194A0 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x180419B90 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18041AA64 (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z @ 0x18041AC64 (-_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18041AE20 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18041AEAC (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x18041B0AC (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::RemovePin(CPinnedPeopleList *a1, const unsigned __int16 *a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v11; // eax
  CPinnedPeopleList *v12; // rcx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  *(_QWORD *)v17 = &CPinnedPeopleList::s_registryLock;
  v6 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 160LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_8;
  }
  v9 = CPinnedPeopleList::_IndexOf(a1, a2);
  if ( v9 == -1 )
  {
    v7 = -2147024809;
LABEL_8:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((_RTL_CRITICAL_SECTION **)v17);
    return v7;
  }
  v6 = CPinnedPeopleList::_ReleaseContact(a1, v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 168LL;
    goto LABEL_7;
  }
  v11 = CPinnedPeopleList::_StoreList(a1);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v11);
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return v7;
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  CPinnedPeopleList::_NotifyListenersOfPinRemoved(v12, a2);
  v13 = *((_DWORD *)a1 + 6);
  if ( CommonPeopleTelemetry::IsEnabled(v14) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v15,
      _lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::ContactUnpinned_(v16, a3, v13);
  }
  return 0LL;
}
