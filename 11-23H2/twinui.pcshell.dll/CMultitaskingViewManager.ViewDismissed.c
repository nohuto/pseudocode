/*
 * XREFs of ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z
 *     ?_FindMatchingMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIUnknown@@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMultitaskingViewManager::ViewDismissed(CMultitaskingViewManager *this, struct IUnknown *a2)
{
  CMultitaskingViewManager *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // r12d
  int MatchingMTVHost; // eax
  unsigned int v8; // ebx
  int *v9; // r9
  __int64 v10; // rcx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  struct IUnknown *v15; // [rsp+78h] [rbp+38h] BYREF

  v4 = (CMultitaskingViewManager *)((char *)this - 16);
  v5 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 24) & -(__int64)(this != (CMultitaskingViewManager *)16));
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5, 1);
  ((void (__fastcall *)(struct IUnknown *, unsigned __int64 *))a2->lpVtbl[1].QueryInterface)(a2, &v14);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v15);
  if ( (_DWORD)v14 == 4 )
  {
    MatchingMTVHost = CMultitaskingViewManager::_FindMatchingMTVHost((__int64)v4, 4, a2, (__int64 *)&v15, &v14);
    v8 = MatchingMTVHost;
    if ( MatchingMTVHost >= 0 )
    {
      goto LABEL_3;
    }
    v12 = 575LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      (const char *)(unsigned int)MatchingMTVHost);
    goto LABEL_8;
  }
  MatchingMTVHost = CMultitaskingViewManager::_FindMTVHost((__int64)v4, v14, 0, (__int64 *)&v15, &v14);
  v8 = MatchingMTVHost;
  if ( MatchingMTVHost < 0 )
  {
    v12 = 579LL;
    goto LABEL_14;
  }
LABEL_3:
  if ( (unsigned int)SHIsSameObject(v15, a2) )
  {
    CMultitaskingViewManager::_DestroyMTVHost(v4, v14);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
    1u,
    3u,
    v9);
  v10 = *((_QWORD *)this + 31);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, *((unsigned int *)this + 82));
  }
  v8 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v15);
  if ( v6 >= 0 )
  {
    LeaveCriticalSection(v5);
  }
  return v8;
}
