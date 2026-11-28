/*
 * XREFs of ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802204B0
 * Callers:
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180224020 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011EF8C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021A124 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag.c)
 *     ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18021B838 (--1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x18021FF18 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180220160 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x1802246C0 (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x180224ACC (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(
        CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  bool v3; // bl
  CPenWorkspaceExperienceManager *v4; // rcx
  int v5; // eax
  _QWORD v7[40]; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v8[32]; // [rsp+170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AA29D,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
  v7[0] = &PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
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
        (void *)0x741,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      v3 = 0;
    }
  }
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop(
    (PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7,
    v3);
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::~NotesApplicationLaunch((PWSExperienceManagerTelemetry::NotesApplicationLaunch *)v7);
  return 0LL;
}
