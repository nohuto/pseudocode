/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVCShellSnapComponent@@@Z
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@V_lambda_6ac410e79d22676e05d6f96b06aeb884_@@$0?0PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UDragSizeInfoEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@EAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@3@UDragSizeInfoEventArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_6ac410e79d22676e05d6f96b06aeb884_@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UHitTestPartNotifyEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UWindowArrangementEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0SnapLayoutProvider@@QEAA@PEAUIImmersiveMonitorManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitializeSnapQuadrantsPolicy@SnapLayoutHelpers@@YAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShellWindowingLimitSnappedWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@AEBU_GUID@@PEAPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  struct IImmersiveMonitorManager *v2; // rdi
  SnapLayoutProvider *v3; // rbx
  SnapLayoutProvider **v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // r13
  void *v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r8
  int *v12; // r9
  unsigned int v13; // edi
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  _OWORD *v19; // rax
  _OWORD *v20; // rdi
  int v21; // eax
  unsigned int v22; // esi
  _OWORD *v23; // rax
  _OWORD *v24; // rsi
  int v25; // eax
  unsigned int v26; // r14d
  __int64 (__fastcall *v27)(char *, GUID *, struct IPriviledgedPositioner **); // r14
  int v28; // eax
  unsigned int v29; // r14d
  void (__fastcall *v30)(char *, GUID *, IUnknown **); // r14
  void (__fastcall *v31)(char *, GUID *, IUnknown **); // r14
  HRESULT v32; // r14d
  int v33; // eax
  unsigned int v34; // r14d
  int v35; // eax
  unsigned int v36; // r14d
  int v37; // eax
  unsigned int v38; // r14d
  int Instance; // eax
  unsigned int v40; // r14d
  __int64 v41; // r8
  int *v42; // r9
  __int64 v43; // rdx
  SnapLayoutHelpers *v44; // rcx
  __int64 v45; // r8
  int *v46; // r9
  const struct _GUID *v48; // [rsp+30h] [rbp-108h]
  IUnknown *punk; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v50; // [rsp+48h] [rbp-F0h] BYREF
  __int128 v51; // [rsp+50h] [rbp-E8h]
  _BYTE v52[24]; // [rsp+60h] [rbp-D8h] BYREF
  _QWORD v53[3]; // [rsp+78h] [rbp-C0h] BYREF
  _QWORD v54[21]; // [rsp+90h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  SnapLayoutProvider *v56; // [rsp+140h] [rbp+8h] BYREF
  struct IPriviledgedPositioner *v57; // [rsp+148h] [rbp+10h] BYREF
  void *v58; // [rsp+150h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+158h] [rbp+20h] BYREF

  LODWORD(v56) = 0;
  v2 = (struct IImmersiveMonitorManager *)*((_QWORD *)this + 21);
  v3 = (SnapLayoutProvider *)operator new(160LL);
  v56 = v3;
  SnapLayoutProvider::SnapLayoutProvider(v3, v2);
  *(_QWORD *)v3 = &SnapLayoutProvider::`vftable'{for `winrt::impl::producers_base<SnapLayoutProvider,std::tuple<IInspectable>>'};
  *((_QWORD *)v3 + 1) = &winrt::impl::heap_implements<SnapLayoutProvider>::`vftable'{for `winrt::impl::root_implements<SnapLayoutProvider,IInspectable>'};
  v56 = v3;
  v4 = (SnapLayoutProvider **)((char *)this + 536);
  if ( (SnapLayoutProvider **)((char *)this + 536) == &v56 )
  {
    if ( v3 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v56);
    }
  }
  else
  {
    if ( *v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 67);
    }
    *v4 = v3;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, unsigned __int64, char *))(**((_QWORD **)this + 69) + 56LL))(
         *((_QWORD *)this + 69),
         5LL,
         &unk_1808195A0,
         ((unsigned __int64)this + 104) & -(__int64)(this != (CShellSnapComponent *)48),
         (char *)this + 560);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      451LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *((_DWORD *)this + 278) = 138428417;
    *((_DWORD *)this + 279) = 411732504;
    *((_DWORD *)this + 280) = 843071538;
    *((_DWORD *)this + 281) = 541607966;
    *((_DWORD *)this + 282) = 1217433630;
    *((_DWORD *)this + 283) = 1217433650;
    v7 = (char *)this + 112;
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 14) + 24LL))((char *)this + 112, 4LL);
    *(_QWORD *)&v51 = CShellSnapComponent::OnDragSizeInfoEvent;
    DWORD2(v51) = 0;
    *(_QWORD *)v52 = (char *)this - 48;
    *(_OWORD *)&v52[8] = v51;
    v8 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,_lambda_6ac410e79d22676e05d6f96b06aeb884_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>,_lambda_6ac410e79d22676e05d6f96b06aeb884_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::DragSizeInfoEventArgs>(
             (__int64)v8,
             (__int64)v52);
    }
    else
    {
      v9 = 0LL;
    }
    v54[12] = v9;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 31) + 128LL))(
            *((_QWORD *)this + 31),
            v9,
            (char *)this + 400);
    v13 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        466LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v10);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      return v13;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
        1u,
        v11,
        v12);
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 24LL))((char *)this + 112, 13LL);
      v15 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),CShellSnapComponent *>(
              (__int64)this + 408,
              *((_QWORD *)this + 27),
              v14);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          478LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)v15);
        if ( v9 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return v16;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 30) + 24LL))(
                *((_QWORD *)this + 30),
                ((unsigned __int64)this + 96) & -(__int64)(this != (CShellSnapComponent *)48));
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            480LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v17);
          if ( v9 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          return v18;
        }
        else
        {
          *(_QWORD *)&v51 = CShellSnapComponent::OnWindowArrangementEvent;
          DWORD2(v51) = 0;
          *(_QWORD *)v52 = (char *)this - 48;
          *(_OWORD *)&v52[8] = v51;
          v19 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
          v20 = v19;
          if ( v19 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>>((__int64)v19);
            v20[1] = *(_OWORD *)v52;
            *((_QWORD *)v20 + 4) = *(_QWORD *)&v52[16];
            *(_QWORD *)v20 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>,_lambda_bc6a996c5f9ff2cfd33224138910e618_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowArrangementEventArgs>::`vftable';
          }
          else
          {
            v20 = 0LL;
          }
          v54[13] = v20;
          v21 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, char *))(**((_QWORD **)this + 31) + 48LL))(
                  *((_QWORD *)this + 31),
                  v20,
                  (char *)this + 320);
          v22 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              484LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v21);
            if ( v20 )
            {
              (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
            }
            if ( v9 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            return v22;
          }
          else
          {
            *(_QWORD *)&v51 = CShellSnapComponent::OnHitTestPartNotifyEvent;
            DWORD2(v51) = 0;
            *(_QWORD *)v52 = (char *)this - 48;
            *(_OWORD *)&v52[8] = v51;
            v23 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
            v24 = v23;
            if ( v23 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>>((__int64)v23);
              v24[1] = *(_OWORD *)v52;
              *((_QWORD *)v24 + 4) = *(_QWORD *)&v52[16];
              *(_QWORD *)v24 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>::*)(Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>,_lambda_6b37e6f6ffb8617f7a72125e0299ac07_,-1,Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::HitTestPartNotifyEventArgs>::`vftable';
            }
            else
            {
              v24 = 0LL;
            }
            *(_QWORD *)&v51 = v24;
            v25 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *, char *))(**((_QWORD **)this + 31) + 96LL))(
                    *((_QWORD *)this + 31),
                    v24,
                    (char *)this + 328);
            v26 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                488LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                (const char *)(unsigned int)v25);
              if ( v24 )
              {
                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
              }
              if ( v20 )
              {
                (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
              }
              if ( v9 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
              }
              return v26;
            }
            else
            {
              v57 = 0LL;
              v27 = (__int64 (__fastcall *)(char *, GUID *, struct IPriviledgedPositioner **))**((_QWORD **)this - 6);
              Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
              v28 = v27((char *)this - 48, &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6, &v57);
              v29 = v28;
              if ( v28 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  491LL,
                  (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                  (const char *)(unsigned int)v28);
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                if ( v24 )
                {
                  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                }
                if ( v20 )
                {
                  (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                }
                if ( v9 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                }
                return v29;
              }
              else
              {
                ppvOut = 0LL;
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                punk = 0LL;
                LODWORD(v56) = 5;
                v30 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
                v30((char *)this - 40, &GUID_00000000_0000_0000_c000_000000000046, &punk);
                IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_VirtualDesktopManager,
                  &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
                  &ppvOut);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
                v58 = 0LL;
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                punk = 0LL;
                LODWORD(v56) = 19;
                v31 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this - 5) + 32LL);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
                v31((char *)this - 40, &GUID_00000000_0000_0000_c000_000000000046, &punk);
                v32 = IUnknown_QueryService(
                        punk,
                        &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                        &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                        &v58);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
                if ( v32 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    497LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                    (const char *)(unsigned int)v32);
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                  if ( v24 )
                  {
                    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                  }
                  if ( v20 )
                  {
                    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                  }
                  if ( v9 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                  return (unsigned int)v32;
                }
                else
                {
                  v50 = 0LL;
                  v33 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25))(
                          *((_QWORD *)this + 25),
                          &GUID_c60c7e8a_f650_4afb_917b_8d93242dbc36,
                          &v50);
                  v34 = v33;
                  if ( v33 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      500LL,
                      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                      (const char *)(unsigned int)v33);
                    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
                    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                    if ( v24 )
                    {
                      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                    }
                    if ( v20 )
                    {
                      (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                    }
                    if ( v9 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                    }
                    return v34;
                  }
                  else
                  {
                    v54[0] = *((_QWORD *)this + 26);
                    v54[1] = *((_QWORD *)this + 21);
                    v54[2] = *((_QWORD *)this + 22);
                    v54[3] = v58;
                    v54[4] = v57;
                    v54[5] = *((_QWORD *)this + 46);
                    v54[6] = ppvOut;
                    v54[7] = *((_QWORD *)this + 27);
                    v54[8] = *((_QWORD *)this + 29);
                    v54[9] = *((_QWORD *)this + 28);
                    v54[10] = *((_QWORD *)this + 31);
                    v54[11] = (char *)this + 80;
                    v35 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v50 + 24LL))(v50, v54);
                    v36 = v35;
                    if ( v35 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        516LL,
                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                        (const char *)(unsigned int)v35);
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
                      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                      if ( v24 )
                      {
                        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                      }
                      if ( v20 )
                      {
                        (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                      }
                      if ( v9 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                      }
                      return v36;
                    }
                    else
                    {
                      v53[0] = *((_QWORD *)this + 22);
                      v53[1] = *((_QWORD *)this + 21);
                      v53[2] = *((_QWORD *)this + 27);
                      v37 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 32) + 32LL))(
                              *((_QWORD *)this + 32),
                              v53);
                      v38 = v37;
                      if ( v37 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          524LL,
                          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                          (const char *)(unsigned int)v37);
                        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
                        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                        if ( v24 )
                        {
                          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                        }
                        if ( v20 )
                        {
                          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                        }
                        if ( v9 )
                        {
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                        }
                        return v38;
                      }
                      else
                      {
                        Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 24);
                        Instance = SnapHotkeyHandler_CreateInstance(
                                     v57,
                                     *((struct ISnapAssistController **)this + 25),
                                     *((struct IImmersiveMonitorManager **)this + 21),
                                     *((struct IApplicationViewCollection **)this + 22),
                                     *((struct IImmersiveSettingsCache **)this + 27),
                                     *((struct ITabletModeController **)this + 28),
                                     v48,
                                     (void **)this + 24);
                        v40 = Instance;
                        if ( Instance < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            533LL,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                            (const char *)(unsigned int)Instance);
                          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
                          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                          if ( v24 )
                          {
                            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                          }
                          if ( v20 )
                          {
                            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                          }
                          if ( v9 )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                          }
                          return v40;
                        }
                        else
                        {
                          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 24LL))((char *)this + 112, 11LL);
                          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShellWindowingLimitSnappedWindows>::ReportUsage(
                            `wil::Feature<__WilFeatureTraits_Feature_ShellWindowingLimitSnappedWindows>::GetImpl'::`2'::impl,
                            1u,
                            v41,
                            v42);
                          SnapLayoutHelpers::InitializeSnapQuadrantsPolicy(v44, v43, v45, v46);
                          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v50);
                          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v58);
                          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
                          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v57);
                          if ( v24 )
                          {
                            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v24 + 16LL))(v24);
                          }
                          if ( v20 )
                          {
                            (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v20 + 16LL))(v20);
                          }
                          if ( v9 )
                          {
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                          }
                          return 0LL;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
