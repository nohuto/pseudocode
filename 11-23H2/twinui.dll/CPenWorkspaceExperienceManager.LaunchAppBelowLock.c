/*
 * XREFs of ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppBelowLock(
        CPenWorkspaceExperienceManager *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _DWORD *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  void *v9; // [rsp+20h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_1804AFB8C, 0LL, 0LL, 2u, &v10);
  }
  v6 = ActivateApplicationForLaunch(a2, a3, a2, 0, v9, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1922LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  }
  return v7;
}
