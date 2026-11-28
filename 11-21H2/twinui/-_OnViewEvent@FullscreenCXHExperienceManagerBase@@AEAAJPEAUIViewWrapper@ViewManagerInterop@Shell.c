/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802F8920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180149F68 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801ECDF8 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1802F8550 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  int v9; // eax
  _OWORD *v10; // rax
  _OWORD *v11; // rbx
  int v12; // eax
  int LayoutManager; // eax
  __int64 v14; // rdx
  struct IImmersiveLayout *v15; // rbx
  __int64 (__fastcall *v16)(struct IImmersiveLayout *, _QWORD, unsigned __int64, RTL_SRWLOCK *); // rdi
  unsigned int v17; // eax
  int v18; // eax
  struct IImmersiveLayout *v19; // rbx
  __int64 (__fastcall *v20)(struct IImmersiveLayout *, _QWORD, _BYTE *); // rdi
  unsigned int v21; // eax
  __int64 (__fastcall *v22)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, RTL_SRWLOCK *); // rbx
  RTL_SRWLOCK *v23; // rdi
  int v24; // eax
  PVOID v25; // rdi
  __int64 (__fastcall *v26)(PVOID, _QWORD); // rbx
  unsigned int v27; // eax
  int v28; // eax
  int v29; // eax
  HWND Ptr; // rcx
  PVOID v31; // rcx
  __int64 (__fastcall *v32)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  int v33; // eax
  struct IImmersiveLayout *v34; // [rsp+30h] [rbp-29h] BYREF
  __int64 v35; // [rsp+38h] [rbp-21h] BYREF
  int v36; // [rsp+40h] [rbp-19h] BYREF
  __int128 v37; // [rsp+48h] [rbp-11h] BYREF
  RTL_SRWLOCK *v38; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v39[24]; // [rsp+60h] [rbp+7h]
  _BYTE v40[16]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v36);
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
  if ( v36 )
  {
    if ( v36 == 4 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 9))(this);
      v34 = 0LL;
      AcquireSRWLockShared(this + 20);
      *(_QWORD *)&v37 = this + 20;
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)&v34, (__int64 *)&this[21]);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v37);
      if ( v34 )
      {
        v29 = (*(__int64 (__fastcall **)(struct IImmersiveLayout *))(*(_QWORD *)v34 + 32LL))(v34);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xBF,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v29);
      }
      Ptr = (HWND)this[30].Ptr;
      if ( Ptr )
      {
        this[30].Ptr = 0LL;
        PostMessageW(Ptr, 0x10u, 0LL, 0LL);
      }
      v31 = this[32].Ptr;
      if ( v31 )
        SetEvent(v31);
      v35 = 0LL;
      v32 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      v33 = v32(
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
              &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
              &v35);
      v6 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD0,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
        return v6;
      }
      (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v35 + 88LL))(v35, this[28].Ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v34);
    }
  }
  else
  {
    v35 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v9 = v8(
           (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
           &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
           &v35);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x94,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v9);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      return v6;
    }
    *(_QWORD *)&v37 = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    DWORD2(v37) = 0;
    *(_QWORD *)v39 = this;
    *(_OWORD *)&v39[8] = v37;
    v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v10);
      v11[1] = *(_OWORD *)v39;
      *((_QWORD *)v11 + 4) = *(_QWORD *)&v39[16];
      *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4c2f90e277b383035484d400399d73a4_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)&v37 = v11;
    v12 = (*(__int64 (__fastcall **)(__int64, _OWORD *, RTL_SRWLOCK *))(*(_QWORD *)v35 + 80LL))(v35, v11, this + 28);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v12);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      goto LABEL_30;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v34);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(
                      (FullscreenCXHExperienceManagerBase *)this,
                      &v34);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 156LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
      goto LABEL_28;
    }
    if ( !LODWORD(this[29].Ptr) )
    {
      v15 = v34;
      v16 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, unsigned __int64, RTL_SRWLOCK *))(*(_QWORD *)v34 + 40LL);
      v17 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
      v18 = v16(v15, v17, (unsigned __int64)&this[14] & -(__int64)(this != 0LL), this + 29);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9F,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v18);
    }
    v19 = v34;
    v20 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, _BYTE *))(*(_QWORD *)v34 + 56LL);
    v21 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
    LayoutManager = v20(v19, v21, v40);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 164LL;
      goto LABEL_27;
    }
    AcquireSRWLockExclusive(this + 24);
    v38 = this + 24;
    v22 = (__int64 (__fastcall *)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, RTL_SRWLOCK *))**a2;
    v23 = this + 25;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&this[25]);
    v24 = v22(
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
            &GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
            this + 25);
    v6 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA7,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v24);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v38);
LABEL_28:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v34);
      goto LABEL_29;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v38);
    LayoutManager = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)v23->Ptr + 32LL))(v23->Ptr, v40);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 169LL;
      goto LABEL_27;
    }
    v25 = v23->Ptr;
    v26 = *(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v25 + 40LL);
    v27 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
    LayoutManager = v26(v25, v27);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 170LL;
      goto LABEL_27;
    }
    LayoutManager = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *), __int64))(*a2)[43])(
                      a2,
                      4LL);
    v6 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v14 = 173LL;
      goto LABEL_27;
    }
    v28 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 8))(this);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB0,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  }
  return 0LL;
}
