/*
 * XREFs of ?OnIdleStateChanged@CInputDialExperienceManager@@UEAAJH@Z @ 0x18000E160
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ @ 0x18000E214 (-AbortMenuShowActivity@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18001A530 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnIdleStateChanged(InputDialMenuStateModel **this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x7Cu,
    "OnIdleStateChanged");
  CInputDialExperienceManager::HideViewExperience((CInputDialExperienceManager *)(this + 8));
  v2 = InputDialMenuStateModel::AbortMenuShowActivity(this[43]);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2,
      v4);
  return 0LL;
}
