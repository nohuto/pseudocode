/*
 * XREFs of _lambda_0190d4b48233ee3d7e5c167dfa5e03d8_::_lambda_0190d4b48233ee3d7e5c167dfa5e03d8_
 * Callers:
 *     ?SetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@AEBAXPEAUHWND__@@AEBUtagRECT@@1@Z
 * Callees:
 *     ??0UndockedSearchAppExperienceManager_SetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_0190d4b48233ee3d7e5c167dfa5e03d8_::_lambda_0190d4b48233ee3d7e5c167dfa5e03d8_(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3,
        __int128 *a4,
        struct SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *a5)
{
  __int128 v6; // xmm0
  __int128 v7; // xmm1

  v6 = *a3;
  v7 = *a4;
  *(_QWORD *)a1 = *a2;
  *(_OWORD *)(a1 + 8) = v6;
  *(_OWORD *)(a1 + 24) = v7;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn::UndockedSearchAppExperienceManager_SetWindowRgn(
    (SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SetWindowRgn *)(a1 + 40),
    a5);
  return a1;
}
