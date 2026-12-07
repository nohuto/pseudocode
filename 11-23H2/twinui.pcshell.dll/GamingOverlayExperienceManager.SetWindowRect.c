/*
 * XREFs of ?SetWindowRect@GamingOverlayExperienceManager@@UEAAJHHHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Bounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXAEBURect@Foundation@56@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::SetWindowRect(
        GamingOverlayExperienceManager *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v9; // r8
  int *v10; // r9
  RTL_SRWLOCK *v11; // rcx
  const char *v12; // r9
  __int64 result; // rax
  int updated; // eax
  unsigned int v15; // ebx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-58h] BYREF
  float v17[20]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 312));
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 32);
    if ( v11 )
    {
      v17[0] = (float)a2;
      v17[1] = (float)a3;
      v17[2] = (float)(a4 - a2);
      v17[3] = (float)(a5 - a3);
      winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::Bounds(
        v11,
        (const struct winrt::Windows::Foundation::Rect *)v17);
      updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                  (GamingOverlayExperienceManager *)((char *)this - 136),
                  0LL);
      v15 = updated;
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
          471LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)updated);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        458LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)0x8000FFFFLL);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DA,
                           (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                           v12);
  }
  return result;
}
