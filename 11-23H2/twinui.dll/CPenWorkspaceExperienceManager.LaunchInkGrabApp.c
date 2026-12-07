/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4667af84176d1e315fff44bca8ce3d2c___
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  int v4; // eax
  const unsigned __int16 *v6; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804AFB4C, 0LL, 0LL, 2u, &v7);
  }
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(this, L"ByoiPrototype_tvh9fk1q2spbg!App", &pszDefault) < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(v3, L"ByoiPrototype_tvh9fk1q2spbg!App", &pszDefault);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1863LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  v6 = L"ByoiPrototype_tvh9fk1q2spbg!App";
  Windows::Internal::ComTaskPool::QueueTask__lambda_4667af84176d1e315fff44bca8ce3d2c___((__int64)v3, &v6);
  return 0LL;
}
