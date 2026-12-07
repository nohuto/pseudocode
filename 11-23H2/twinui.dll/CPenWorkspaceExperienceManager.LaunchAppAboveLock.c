/*
 * XREFs of ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 * Callers:
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchInkGrabApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?LaunchScreenSketchApp@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z
 * Callees:
 *     ??$As@UIServiceProvider@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchAppAboveLock(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  _DWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int LockAppHost; // ebx
  int v11; // eax
  int ActivationManager; // eax
  int v13; // eax
  struct IAboveLockActivationManager *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  struct ILockAppHost *v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v19[40]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_1804AFA1A, 0LL, 0LL, 2u, &v20);
  }
  v17 = 0LL;
  v18 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  LockAppHost = GetLockAppHost(&v17, v7, v8, v9);
  if ( LockAppHost >= 0 )
  {
    v16 = 0LL;
    v11 = Microsoft::WRL::ComPtr<ILockAppHost>::As<IServiceProvider>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
            &v16);
    LockAppHost = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1817LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_6:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
      goto LABEL_15;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    ActivationManager = CPenWorkspaceExperienceManager::GetActivationManager(&v15);
    LockAppHost = ActivationManager;
    if ( ActivationManager < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1820LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)ActivationManager);
LABEL_9:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      goto LABEL_6;
    }
    if ( (*(int (__fastcall **)(struct IAboveLockActivationManager *, const unsigned __int16 *))(*(_QWORD *)v15 + 96LL))(
           v15,
           a2) < 0 )
    {
      wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
      v19[0] = (volatile signed __int32 *)&PWSExperienceManagerTelemetry::CustomApplicationLaunch::`vftable';
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::StartActivity((PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v19);
      v13 = (*(__int64 (__fastcall **)(struct IAboveLockActivationManager *, const unsigned __int16 *, const unsigned __int16 *, int *))(*(_QWORD *)v15 + 24LL))(
              v15,
              a2,
              a3,
              &v18);
      LockAppHost = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1826LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v13);
        PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(v19);
        goto LABEL_9;
      }
      CPenWorkspaceExperienceManager::Hide(this, 1);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::Stop(
        (PWSExperienceManagerTelemetry::CustomApplicationLaunch *)v19,
        1u);
      PWSExperienceManagerTelemetry::CustomApplicationLaunch::~CustomApplicationLaunch(v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
    LockAppHost = 0;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)LockAppHost;
}
