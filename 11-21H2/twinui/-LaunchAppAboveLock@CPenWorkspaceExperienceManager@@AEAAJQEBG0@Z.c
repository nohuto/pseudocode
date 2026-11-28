/*
 * XREFs of ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x18021FF18
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180220210 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802204B0 (-LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802205D0 (-LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x1802208C4 (-LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000D2A8 (--$As@UIServiceProvider@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000D304 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x1800139CC (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021A080 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ @ 0x18021B7C0 (--1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x18021E9D4 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x1802245B4 (-StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x180224864 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppAboveLock(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _DWORD *v6; // rcx
  int LockAppHost; // ebx
  int v8; // eax
  int ActivationManager; // eax
  int v10; // eax
  struct IAboveLockActivationManager *v12; // [rsp+30h] [rbp-D0h] BYREF
  struct ILockAppHost *v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[32]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_1804AA4A9,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v17);
  v13 = 0LL;
  v14 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  LockAppHost = GetLockAppHost(&v13);
  if ( LockAppHost >= 0 )
  {
    v15 = 0LL;
    v8 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))&v13,
           (__int64)&v15);
    LockAppHost = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F6,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
      goto LABEL_15;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    ActivationManager = CPenWorkspaceExperienceManager::GetActivationManager(&v12);
    LockAppHost = ActivationManager;
    if ( ActivationManager < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F9,
        (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)ActivationManager);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      goto LABEL_14;
    }
    if ( (*(int (__fastcall **)(struct IAboveLockActivationManager *, const unsigned __int16 *))(*(_QWORD *)v12 + 96LL))(
           v12,
           a2) < 0 )
    {
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
      v16[0] = &PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16);
      v10 = (*(__int64 (__fastcall **)(struct IAboveLockActivationManager *, const unsigned __int16 *, const unsigned __int16 *, int *))(*(_QWORD *)v12 + 24LL))(
              v12,
              a2,
              a3,
              &v14);
      LockAppHost = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6FF,
          (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v10);
        PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16);
        goto LABEL_13;
      }
      CPenWorkspaceExperienceManager::Hide(this, 1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16,
        1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v16);
    }
    LockAppHost = 0;
    goto LABEL_13;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)LockAppHost;
}
