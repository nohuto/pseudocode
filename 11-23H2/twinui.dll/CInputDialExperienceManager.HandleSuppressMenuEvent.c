/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 *     _lambda_90eeaad31fafc22b92f6e98792a36acd_::operator()
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z
 */

__int64 __fastcall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v6; // rdx
  CInputDialExperienceManager *v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    482,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    a3);
  *(_BYTE *)(*((_QWORD *)this + 48) + 304LL) = a2;
  if ( a2 )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 488LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( a3 )
    {
      v9 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(a3);
      if ( v9 < 0 )
      {
        v10 = 492LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, *((_QWORD *)this + 67));
    if ( v9 < 0 )
    {
      v10 = 497LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
