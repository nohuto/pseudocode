/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802EE170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180101000 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180103924 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802EDDA4 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        FullscreenCXHExperienceManagerBase *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  int v9; // eax
  void *v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  int LayoutManager; // eax
  __int64 v14; // rdx
  struct IImmersiveLayout *v15; // rbx
  __int64 (__fastcall *v16)(struct IImmersiveLayout *, _QWORD, unsigned __int64, char *); // rdi
  unsigned int v17; // eax
  int v18; // eax
  struct IImmersiveLayout *v19; // rbx
  __int64 (__fastcall *v20)(struct IImmersiveLayout *, _QWORD, _BYTE *); // rdi
  unsigned int v21; // eax
  __int64 (__fastcall *v22)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, char *); // rbx
  _QWORD *v23; // r15
  int v24; // eax
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, _QWORD); // rbx
  unsigned int v27; // eax
  int v28; // eax
  int v29; // eax
  HWND v30; // rcx
  void *v31; // rcx
  __int64 (__fastcall *v32)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  int v33; // eax
  __int64 v34; // [rsp+30h] [rbp-29h] BYREF
  struct IImmersiveLayout *v35; // [rsp+38h] [rbp-21h] BYREF
  __int64 v36; // [rsp+40h] [rbp-19h] BYREF
  int v37; // [rsp+48h] [rbp-11h] BYREF
  __int128 v38; // [rsp+50h] [rbp-9h]
  _BYTE v39[24]; // [rsp+60h] [rbp+7h]
  _BYTE v40[16]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v37);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v37 )
  {
    if ( v37 == 4 )
    {
      (*(void (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 72LL))(this);
      v34 = 0LL;
      AcquireSRWLockShared((PSRWLOCK)this + 20);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v34, (__int64 *)this + 21);
      if ( this != (FullscreenCXHExperienceManagerBase *)-160LL )
        ReleaseSRWLockShared((PSRWLOCK)this + 20);
      if ( v34 )
      {
        v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 32LL))(v34);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBF,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v29);
      }
      v30 = (HWND)*((_QWORD *)this + 30);
      if ( v30 )
      {
        *((_QWORD *)this + 30) = 0LL;
        PostMessageW(v30, 0x10u, 0LL, 0LL);
      }
      v31 = (void *)*((_QWORD *)this + 32);
      if ( v31 )
        SetEvent(v31);
      v36 = 0LL;
      v32 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      v33 = v32(
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
              &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
              &v36);
      v6 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
        return v6;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 88LL))(v36, *((_QWORD *)this + 28));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
    }
  }
  else
  {
    v36 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    v9 = v8(
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v36);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      return v6;
    }
    *(_QWORD *)&v38 = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v38) = 0;
    *(_QWORD *)v39 = this;
    *(_OWORD *)&v39[8] = v38;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = (__int64)v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v10);
      *(_OWORD *)(v11 + 16) = *(_OWORD *)v39;
      *(_QWORD *)(v11 + 32) = *(_QWORD *)&v39[16];
      *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4c2f90e277b383035484d400399d73a4_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    v34 = v11;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v36 + 80LL))(v36, v11, (char *)this + 224);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v12);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      goto LABEL_33;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v35);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this, &v35);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 156LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
LABEL_31:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v35);
      goto LABEL_32;
    }
    if ( !*((_DWORD *)this + 58) )
    {
      v15 = v35;
      v16 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, unsigned __int64, char *))(*(_QWORD *)v35 + 40LL);
      v17 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
      v18 = v16(v15, v17, ((unsigned __int64)this + 112) & -(__int64)(this != 0LL), (char *)this + 232);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9F,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v18);
    }
    v19 = v35;
    v20 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, _BYTE *))(*(_QWORD *)v35 + 56LL);
    v21 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    LayoutManager = v20(v19, v21, v40);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 164LL;
      goto LABEL_30;
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 24);
    *(_QWORD *)&v38 = (char *)this + 192;
    v22 = (__int64 (__fastcall *)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, char *))**a2;
    v23 = (_QWORD *)((char *)this + 200);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 25);
    v24 = v22(
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
            &GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
            (char *)this + 200);
    v6 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v24);
      if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
      goto LABEL_31;
    }
    if ( this != (FullscreenCXHExperienceManagerBase *)-192LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 24);
    LayoutManager = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v23 + 32LL))(*v23, v40);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 169LL;
      goto LABEL_30;
    }
    v25 = *v23;
    v26 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v23 + 40LL);
    v27 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 40LL))(this);
    LayoutManager = v26(v25, v27);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 170LL;
      goto LABEL_30;
    }
    LayoutManager = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *), __int64))(*a2)[43])(
                      a2,
                      4LL);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 173LL;
      goto LABEL_30;
    }
    v28 = (*(__int64 (__fastcall **)(FullscreenCXHExperienceManagerBase *))(*(_QWORD *)this + 64LL))(this);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB0,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  }
  return 0LL;
}
