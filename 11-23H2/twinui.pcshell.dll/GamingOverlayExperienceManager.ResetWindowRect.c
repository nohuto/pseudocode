/*
 * XREFs of ?ResetWindowRect@GamingOverlayExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Bounds@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAXAEBURect@Foundation@56@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::ResetWindowRect(GamingOverlayExperienceManager *this)
{
  int CurrentDisplayCoordinates; // eax
  __int64 v3; // r8
  int *v4; // r9
  unsigned int v5; // edi
  __int64 result; // rax
  int v7; // r14d
  int v8; // r15d
  int v9; // edi
  int v10; // esi
  RTL_SRWLOCK *v11; // rcx
  const char *v12; // r9
  volatile int *v13; // rdx
  int updated; // eax
  unsigned int v15; // ebx
  int v16; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+34h] [rbp-54h] BYREF
  int v18; // [rsp+38h] [rbp-50h] BYREF
  int v19; // [rsp+3Ch] [rbp-4Ch] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp-48h] BYREF
  float v21[10]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 312));
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v16 = 0;
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(this, &v17, &v18, &v19, &v16);
  v5 = CurrentDisplayCoordinates;
  if ( CurrentDisplayCoordinates >= 0 )
  {
    v7 = v17;
    v8 = v18;
    v9 = v19;
    v10 = v16;
    try
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_GamingOverlayMultiWindowSupport>::GetImpl'::`2'::impl,
        1u,
        v3,
        v4);
      v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 32);
      if ( v11 )
      {
        v21[0] = (float)v7;
        v21[1] = (float)v8;
        v21[2] = (float)(v9 - v7);
        v21[3] = (float)(v10 - v8);
        winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::Bounds(
          v11,
          (const struct winrt::Windows::Foundation::Rect *)v21);
        LOBYTE(v13) = 1;
        updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                    (GamingOverlayExperienceManager *)((char *)this - 136),
                    v13);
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
            501LL,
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
          489LL,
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
                             (void *)0x1F8,
                             (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      483LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)CurrentDisplayCoordinates);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return v5;
  }
  return result;
}
