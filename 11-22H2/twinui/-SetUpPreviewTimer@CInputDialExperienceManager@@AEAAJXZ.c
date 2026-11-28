/*
 * XREFs of ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x180042C9C
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001CBC4 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SetUpPreviewTimer(_QWORD *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x55Bu,
    "SetUpPreviewTimer");
  pv[50] = 0LL;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_6539f1c426dfff793c6e6981dbab57a3_::_lambda_invoker_cdecl_, pv, 0LL);
  pv[50] = ThreadpoolTimer;
  if ( ThreadpoolTimer )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x564,
             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
}
