/*
 * XREFs of ?Show@GamingOverlayExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXXZ
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::Show(GamingOverlayExperienceManager *this)
{
  __int64 v2; // r8
  int *v3; // r9
  RTL_SRWLOCK *v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  volatile int *v7; // rdx
  int updated; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 312));
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::GetImpl'::`2'::impl,
      1u,
      v2,
      v3);
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 32);
    if ( v4 )
    {
      winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::Show(v4);
      LOBYTE(v7) = 1;
      updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(
                  (GamingOverlayExperienceManager *)((char *)this - 136),
                  v7);
      v9 = updated;
      if ( updated >= 0 )
      {
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          396LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        result = v9;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        383LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x80004003LL);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      result = 2147500035LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18F,
                           (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                           v5);
  }
  return result;
}
