/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z
 * Callees:
 *     ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedPeopleList::RuntimeClassInitialize(
        CPinnedPeopleList *this,
        _RTL_CRITICAL_SECTION *a2,
        __int64 a3,
        int *a4)
{
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = Microsoft::WRL::Details::Make<CDefaultRegistry,>(&v13);
  v6 = *v5;
  *v5 = 0LL;
  v7 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v6;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v8->DebugInfo->ProcessLocksList.Flink)(v8);
  }
  *((_DWORD *)this + 14) = SHTaskPoolGetUniqueContext(v8, v6);
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v13 = &CPinnedPeopleList::s_registryLock;
  v9 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v9);
  }
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v10;
}
