/*
 * XREFs of ?RefreshIhmStateAndPosition@CInputDialExperienceManager@@UEAAJPEAW4IHM_DISPLAY_MODE@@@Z @ 0x18028CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x18004105C (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::RefreshIhmStateAndPosition(
        CInputDialExperienceManager *this,
        enum IHM_DISPLAY_MODE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x30Fu,
    "RefreshIhm");
  *(_OWORD *)((char *)this + 324) = 0LL;
  *(_DWORD *)a2 = 0;
  v4 = CInputDialExperienceManager::EnsureInputHostManager((CInputDialExperienceManager *)((char *)this - 104));
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, enum IHM_DISPLAY_MODE *))(**((_QWORD **)this + 38) + 40LL))(
           *((_QWORD *)this + 38),
           (char *)this + 324,
           a2);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x315,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x314,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
