/*
 * XREFs of ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnScreenEnd@InputDialTelemetry@InputDial@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z
 */

__int64 __fastcall CInputDialExperienceManager::OnInputDialOnScreenContactEnd(CInputDialExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1127,
    "ContactEnd");
  if ( *((_BYTE *)this + 438) )
  {
    *((_BYTE *)this + 438) = 0;
    InputDial::InputDialTelemetry::OnScreenEnd(v2);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1249,
    "SendOffScreen");
  v3 = CInputDialExperienceManager::SendReactivateEvent(
         (CInputDialExperienceManager *)((char *)this - 24),
         L"OffScreen",
         0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1251LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1134LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)v4);
  return v4;
}
