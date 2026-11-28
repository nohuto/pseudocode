/*
 * XREFs of ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D5F60
 * Callers:
 *     ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x180012880 (-OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180111372 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18011147C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1801115CE (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z @ 0x1802D24D0 (-OnShellHookMessage@ModalWindowExperienceManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B0AE4 (--1-$ComPtr@UIShareUIOptions@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$As@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BF818 (--$As@UIWindowEventDispatcherHostTermination@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1801BE740 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     ??$?9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@Z @ 0x18021AAE4 (--$-9UIEdgeUiTouchInvocation@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIEdgeUiTouchInvocation@@@01@$$T@.c)
 *     ?IsFullscreenCXHRunning@@YA_NXZ @ 0x18024D00C (-IsFullscreenCXHRunning@@YA_NXZ.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAEA_J@Z @ 0x1802CC514 (--$TraceDebugExperiencMsg@AEAY0BA@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BA@$$CBGAE.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802D1B9C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D6CC8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_DismissView(ModalWindowExperienceManager *this, struct ViewInfo *a2)
{
  int v4; // esi
  __int64 v5; // rdx
  ModalExperienceDialog *v7; // rcx
  int v8; // eax
  __int64 (__fastcall ****v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v16; // [rsp+48h] [rbp+10h] BYREF
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[16],__int64 &>(
    L"Dismissing View",
    (unsigned __int64 *)a2 + 4);
  if ( *((_QWORD *)a2 + 1) )
  {
    v4 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
           a2,
           3LL);
    if ( v4 < 0 )
    {
      v5 = 1404LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  v4 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         *((RTL_SRWLOCK **)a2 + 8),
         *((struct IUnknown **)a2 + 4));
  if ( v4 < 0 )
  {
    v5 = 1407LL;
    goto LABEL_4;
  }
  v7 = (ModalExperienceDialog *)*((_QWORD *)a2 + 7);
  if ( v7 )
    ModalExperienceDialog::OnDismissed(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2 + 6);
  if ( *((_QWORD *)a2 + 1) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 56) + 32LL))(*((_QWORD *)this + 56));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x589,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
  }
  if ( !*(_QWORD *)a2 )
    return 0LL;
  if ( IsFullscreenCXHRunning() && Microsoft::WRL::operator!=<IEdgeUiTouchInvocation>((_QWORD *)this + 35) )
  {
    v17 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::As<Windows::Internal::Shell::ViewManagerInterop::IWindowEventDispatcherHostTermination>(
            v9,
            &v17);
    v11 = retaddr;
    if ( v10 >= 0 )
    {
      v16 = 0;
      v10 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v16);
      v11 = retaddr;
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 48LL))(v17, v16, 1LL);
        v11 = retaddr;
        if ( v10 >= 0 )
        {
LABEL_22:
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>::~ComPtr<Windows::ApplicationModel::DataTransfer::IShareUIOptions>();
          goto LABEL_23;
        }
        v12 = 1430LL;
      }
      else
      {
        v12 = 1428LL;
      }
    }
    else
    {
      v12 = 1425LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      (void *)v12,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_22;
  }
LABEL_23:
  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a2 + 344LL))(*(_QWORD *)a2, 0LL);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59B,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  return 0LL;
}
