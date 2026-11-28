/*
 * XREFs of _lambda_4667af84176d1e315fff44bca8ce3d2c_::operator() @ 0x1800A79A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4667af84176d1e315fff44bca8ce3d2c___::Run @ 0x1800AD3A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4667af84176d1e315fff44bca8ce3d2c___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA?AV01@XZ @ 0x180230344 (--$Start@$$V@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x180232604 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x18023A4D0 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18042E8E8 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4667af84176d1e315fff44bca8ce3d2c_::operator()(_QWORD *a1)
{
  int v2; // eax
  _BYTE v4[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Start<>((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v4);
  v2 = ActivateApplicationForLaunch(*a1, &pszDefault, *a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x74D,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v4,
    0);
  PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v4);
  return 0LL;
}
