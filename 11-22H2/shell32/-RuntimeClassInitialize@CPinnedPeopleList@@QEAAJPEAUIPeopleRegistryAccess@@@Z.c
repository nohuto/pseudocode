/*
 * XREFs of ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x18041A6C4
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180418530 (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x18041861C (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleLi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x1804183D8 (--$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDefaultRegistry@@@12@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18041A61C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4Reporti.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPinnedPeopleList::RuntimeClassInitialize(CPinnedPeopleList *this, _RTL_CRITICAL_SECTION *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u);
  v3 = Microsoft::WRL::Details::Make<CDefaultRegistry,>(&v11);
  v4 = *v3;
  *v3 = 0LL;
  v5 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v4;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v6->DebugInfo->ProcessLocksList.Flink)(v6);
  }
  *((_DWORD *)this + 14) = SHTaskPoolGetUniqueContext(v6, v4);
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v11 = &CPinnedPeopleList::s_registryLock;
  v7 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)this + 96LL))(this);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v7);
  LeaveCriticalSection(&CPinnedPeopleList::s_registryLock);
  return v8;
}
