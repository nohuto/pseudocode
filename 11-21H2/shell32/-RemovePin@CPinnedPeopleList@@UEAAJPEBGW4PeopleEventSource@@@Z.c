/*
 * XREFs of ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1803992C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z @ 0x1803983F4 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PeopleEventSource@@I@Z.c)
 *     ?IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z @ 0x1803989F0 (-IsEnabled@CommonPeopleTelemetry@@SA_NE_K@Z.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x180399824 (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z @ 0x180399A24 (-_NotifyListenersOfPinRemoved@CPinnedPeopleList@@IEAAXPEBG@Z.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x180399BE0 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x180399C74 (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z @ 0x180399E6C (-get@-$static_lazy@VCommonPeopleTelemetry@@@details@wil@@QEAAPEAVCommonPeopleTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::RemovePin(CPinnedPeopleList *a1, const unsigned __int16 *a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  CPinnedPeopleList *v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v6 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)a1 + 96LL))(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 160LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_10;
  }
  v9 = CPinnedPeopleList::_IndexOf(a1, a2);
  if ( v9 == -1 )
  {
    v7 = -2147024809;
LABEL_10:
    LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
    return v7;
  }
  v6 = CPinnedPeopleList::_ReleaseContact(a1, v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 168LL;
    goto LABEL_9;
  }
  v6 = CPinnedPeopleList::_StoreList(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 169LL;
    goto LABEL_9;
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  CPinnedPeopleList::_NotifyListenersOfPinRemoved(v11, a2);
  v12 = *((_DWORD *)a1 + 6);
  if ( CommonPeopleTelemetry::IsEnabled(v13) )
  {
    wil::details::static_lazy<CommonPeopleTelemetry>::get(
      v14,
      _lambda_44e945012bab8f6b706c51efd447e7a2_::_lambda_invoker_cdecl_);
    CommonPeopleTelemetry::ContactUnpinned_(v15, a3, v12);
  }
  return 0LL;
}
