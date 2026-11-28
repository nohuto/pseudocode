/*
 * XREFs of ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180236138
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180236D30 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041ED8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4667af84176d1e315fff44bca8ce3d2c___ @ 0x1800A6A38 (Windows--Internal--ComTaskPool--QueueTask__lambda_4667af84176d1e315fff44bca8ce3d2c___.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180235A78 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180235CD4 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchInkGrabApp(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  int v4; // eax
  const unsigned __int16 *v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804B0BFD,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(
              this,
              L"ByoiPrototype_tvh9fk1q2spbg!App",
              (const unsigned __int16 *)&pszDefault) < 0 )
  {
    v4 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(
           v3,
           L"ByoiPrototype_tvh9fk1q2spbg!App",
           (const unsigned __int16 *)&pszDefault);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x747,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
  }
  v6 = L"ByoiPrototype_tvh9fk1q2spbg!App";
  Windows::Internal::ComTaskPool::QueueTask__lambda_4667af84176d1e315fff44bca8ce3d2c___((__int64)v3, &v6);
  return 0LL;
}
