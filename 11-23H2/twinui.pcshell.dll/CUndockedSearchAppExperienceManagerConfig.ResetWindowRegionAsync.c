/*
 * XREFs of ?ResetWindowRegionAsync@CUndockedSearchAppExperienceManagerConfig@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$$V@UndockedSearchAppExperienceManager_ResetWindowRgn@SearchAppExperienceManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1UndockedSearchAppExperienceManager_ResetWindowRgn@SearchAppExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _lambda_224ca2662a1dba27bb7ec196acbc4aa2_::__lambda_224ca2662a1dba27bb7ec196acbc4aa2_
 *     _lambda_224ca2662a1dba27bb7ec196acbc4aa2_::_lambda_224ca2662a1dba27bb7ec196acbc4aa2_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_224ca2662a1dba27bb7ec196acbc4aa2___
 */

// Hidden C++ exception states: #wind=2
void __fastcall CUndockedSearchAppExperienceManagerConfig::ResetWindowRegionAsync(
        CUndockedSearchAppExperienceManagerConfig *this,
        HWND a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed int v7; // eax
  const char *v8; // r9
  HWND v9[2]; // [rsp+20h] [rbp-2B8h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+30h] [rbp-2A8h] BYREF
  _QWORD v11[42]; // [rsp+170h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v9[0] = a2;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn::UndockedSearchAppExperienceManager_ResetWindowRgn(
    v10,
    (char)a2);
  v4 = lambda_224ca2662a1dba27bb7ec196acbc4aa2_::_lambda_224ca2662a1dba27bb7ec196acbc4aa2_(v11, v9, (__int64)v10);
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_224ca2662a1dba27bb7ec196acbc4aa2___(
         v6,
         v5,
         *((_DWORD *)this + 2),
         v4);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  lambda_224ca2662a1dba27bb7ec196acbc4aa2_::__lambda_224ca2662a1dba27bb7ec196acbc4aa2_((__int64)v11);
  if ( !SetPropW(a2, L"UIA_WindowVisibilityOverridden", 0LL) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x202,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v8);
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetWindowRgn::~UndockedSearchAppExperienceManager_ResetWindowRgn(v10);
}
