/*
 * XREFs of ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z
 *     ?AddListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?AddSyncListener@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 *     ?Register@CAppCrusher@@UEAAJPEAUIImmersiveAppCrusherNotification@@PEAK@Z
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z
 *     ?Register@CSyncIAMEventHandler@@UEAAJPEAUIActiveZBandNotificationForMonitor@@PEAK@Z
 *     ?Register@EDPNotificationHost@@UEAAJPEAUIEnterpriseIdChangeNotification@@PEAK@Z
 *     ?Register@GlobalRudeWindowNotifications@@UEAAJPEAUIGlobalRudeWindowNotifications@@PEAK@Z
 *     ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z
 *     ?RegisterForSettingChange@CImmersiveSettingsCache@@UEAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@Z
 *     ?RegisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJPEAUITabletModeAvailabilityChangeListener@@PEAK@Z
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z
 *     ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z
 *     ?RegisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJPEAUIWindowOccludedChangeListener@@PEAK@Z
 * Callees:
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockExclusive_0
 *     CoCreateInstance_0
 *     memset_0
 *     ReleaseSRWLockExclusive_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGITRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  RTL_SRWLOCK v5; // rbx
  RTL_SRWLOCK v6; // r15
  IShouldSwitchToDesktop *v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rdi
  __int64 **v10; // rax
  unsigned __int64 v11; // r12
  int v12; // eax
  int v13; // edi
  PVOID Ptr; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  char *v19; // r15
  HRESULT Instance_0; // ebx
  LPMALLOC v21; // rbx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  RTL_SRWLOCK v26; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27; // [rsp+38h] [rbp-20h] BYREF
  __int64 v28; // [rsp+40h] [rbp-18h] BYREF
  __int64 v29; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  __int64 v31; // [rsp+A0h] [rbp+48h] BYREF
  struct IUnknown *v32; // [rsp+A8h] [rbp+50h]
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp+58h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+B8h] [rbp+60h] BYREF

  v32 = a2;
  *a3 = 0;
  AcquireSRWLockExclusive_0(this + 1);
  v5.Ptr = this->Ptr;
  ReleaseSRWLockExclusive_0(this + 1);
  if ( !v5.Ptr )
  {
    ppMalloc = 0LL;
    Instance_0 = CoCreateInstance_0(
                   &CLSID_StdGlobalInterfaceTable,
                   0LL,
                   1u,
                   &GUID_00000146_0000_0000_c000_000000000046,
                   (LPVOID *)&ppMalloc);
    if ( Instance_0 < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppMalloc);
      return (unsigned int)Instance_0;
    }
    AcquireSRWLockExclusive_0(this + 1);
    if ( !this->Ptr )
    {
      v21 = ppMalloc;
      if ( ppMalloc )
      {
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->AddRef)(ppMalloc);
        v26.Ptr = this->Ptr;
        this->Ptr = v21;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
      }
    }
    ReleaseSRWLockExclusive_0(this + 1);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppMalloc);
  }
  v6.Ptr = this->Ptr;
  v31 = 0LL;
  v7 = (IShouldSwitchToDesktop *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    v13 = -2147024882;
    goto LABEL_39;
  }
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(v7);
  *(_QWORD *)(v8 + 8) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(v8 + 32) = 0LL;
  v34 = 0LL;
  v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v34,
                     &v28);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v9);
  if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)v9) >= 0 )
  {
    v10 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        v8 + 32,
                        &v29);
    Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v34, *v10);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v34);
  *(_DWORD *)(v8 + 44) = 1;
  *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `IGITCookieObject'};
  *(_QWORD *)(v8 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)v8 = &CGITCookieObject::`vftable'{for `IGITCookieObject'};
  *(_QWORD *)(v8 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v11 = 0LL;
  *(_DWORD *)(v8 + 48) = 0;
  *(_QWORD *)(v8 + 56) = 0LL;
  v27 = v8;
  if ( v6.Ptr )
  {
    (*(void (__fastcall **)(RTL_SRWLOCK))(*(_QWORD *)v6.Ptr + 8LL))(v6);
    v26.Ptr = *(PVOID *)(v8 + 56);
    *(RTL_SRWLOCK *)(v8 + 56) = v6;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, GUID *, __int64))(**(_QWORD **)(v8 + 56) + 24LL))(
          *(_QWORD *)(v8 + 56),
          v32,
          &GUID_00000000_0000_0000_c000_000000000046,
          v8 + 48);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v27);
    goto LABEL_39;
  }
  v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
          v8,
          &GUID_243c720f_5a91_4b39_88bb_c16e6ec1d313,
          &v31);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v13 >= 0 )
  {
    AcquireSRWLockExclusive_0(this + 1);
    v13 = 0;
    Ptr = this[3].Ptr;
    v15 = (unsigned __int64)this[5].Ptr;
    if ( Ptr == (PVOID)v15 )
    {
      v16 = (unsigned __int64)Ptr + 1;
      v13 = -2147024774;
      if ( (unsigned __int64)Ptr + 1 <= 0xFFFFFFFE )
      {
        v13 = 0;
        if ( v16 > v15 )
        {
          v17 = 2 * v15;
          if ( !is_mul_ok(v15, 2uLL) )
          {
            goto LABEL_46;
          }
          if ( v15 > 0x1000 )
          {
            v17 = v15 + 4096;
          }
          if ( v16 > v17 )
          {
            v17 = (unsigned __int64)Ptr + 1;
          }
          else if ( v17 > 0xFFFFFFFE )
          {
            v17 = 4294967294LL;
          }
          v18 = 8 * v17;
          if ( is_mul_ok(v17, 8uLL) )
          {
            v19 = (char *)CoTaskMemRealloc(this[2].Ptr, 8 * v17);
            if ( v19 )
            {
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v19);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              if ( v11 > v18 )
              {
                memset_0(&v19[v18], 0, v11 - v18);
              }
              v13 = 0;
              this[5].Ptr = (PVOID)v17;
              this[2].Ptr = v19;
              goto LABEL_34;
            }
            ReleaseSRWLockExclusive_0(this + 1);
            v13 = -2147024882;
          }
          else
          {
LABEL_46:
            ReleaseSRWLockExclusive_0(this + 1);
            v13 = -2147024362;
          }
          goto LABEL_39;
        }
      }
      if ( v13 < 0 )
      {
LABEL_37:
        ReleaseSRWLockExclusive_0(this + 1);
        if ( v13 >= 0 )
        {
          *a3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 32LL))(v31);
        }
        goto LABEL_39;
      }
    }
LABEL_34:
    v22 = (char *)this[2].Ptr + 8 * (__int64)this[3].Ptr++;
    if ( v22 )
    {
      v23 = v31;
      *v22 = v31;
      if ( v23 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
    }
    goto LABEL_37;
  }
LABEL_39:
  v24 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v13;
}
