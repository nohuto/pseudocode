/*
 * XREFs of ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(
        CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  unsigned __int8 v3; // bl
  CPenWorkspaceExperienceManager *v4; // rcx
  int v5; // eax
  volatile signed __int32 *v7[40]; // [rsp+30h] [rbp-178h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804AFAFD, 0LL, 0LL, 2u, &v8);
  }
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
  v7[0] = (volatile signed __int32 *)&PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7);
  v3 = 1;
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(
              this,
              L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
              L"/LaunchKind:InkWorkspace") < 0 )
  {
    v5 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(
           v4,
           L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
           L"/LaunchKind:InkWorkspace");
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1892LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      v3 = 0;
    }
  }
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7,
    v3);
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::~NotesApplicationLaunch(v7);
  return 0LL;
}
