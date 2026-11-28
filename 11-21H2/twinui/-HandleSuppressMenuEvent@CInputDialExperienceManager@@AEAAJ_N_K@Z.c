/*
 * XREFs of ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180272A44
 * Callers:
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180064C80 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     _lambda_90eeaad31fafc22b92f6e98792a36acd_::operator() @ 0x1802713C8 (_lambda_90eeaad31fafc22b92f6e98792a36acd_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x1800755A0 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x18029107C (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::HandleSuppressMenuEvent(
        CInputDialExperienceManager *this,
        unsigned __int8 a2,
        HWND a3)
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
    0x1E2u,
    "HandleSuppressMenuEvent: isMenuSuppressed=%d, inputSink=0x%08x",
    a2,
    (_DWORD)a3);
  *(_BYTE *)(*((_QWORD *)this + 48) + 296LL) = a2;
  if ( a2 )
  {
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, 0LL);
    if ( v9 < 0 )
    {
      v10 = 488LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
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
    v9 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(v7, v6, v8, *((HWND *)this + 67));
    if ( v9 < 0 )
    {
      v10 = 497LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
