/*
 * XREFs of ?_SubscribeToServicesInner@NotesManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18007EA00
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18007E8B4 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 *     ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x18007E990 (-SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180065F18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIViewWrapper.c)
 *     ?_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ @ 0x18007EAE4 (-_RegisterForApplicationStateChanges@NotesManager@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ @ 0x1802CE278 (-ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_SubscribeToServicesInner(NotesManager *this, struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v4; // rdi
  _WORD *v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  __int64 v9; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  char *v11; // rax
  unsigned int v12; // r8d
  char *v13; // rbx
  __int64 v14; // r14
  __int64 (__fastcall *v15)(__int64, char *, PVOID, _QWORD, char *); // rsi
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  HRESULT (__cdecl *v19)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rsi
  HRESULT (__cdecl *v20)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rsi
  const WCHAR *v21; // [rsp+30h] [rbp-78h] BYREF
  __int128 v22; // [rsp+38h] [rbp-70h]
  char *v23; // [rsp+48h] [rbp-60h]
  HSTRING_HEADER v24; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (RTL_SRWLOCK *)((char *)this + 424);
  v23 = (char *)this + 424;
  AcquireSRWLockShared((PSRWLOCK)this + 53);
  if ( a2 && (v5 = (_WORD *)*((_QWORD *)this + 58)) != 0LL && *v5 )
  {
    if ( *((_BYTE *)this + 680) )
    {
      v6 = NotesManager::_RegisterForApplicationStateChanges(this);
      v7 = v6;
      if ( v6 >= 0 )
      {
LABEL_6:
        if ( v4 )
          ReleaseSRWLockShared(v4);
        return 0LL;
      }
      v9 = 3113LL;
      goto LABEL_16;
    }
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 38);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           (char *)this + 304);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 3117LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
    *(_QWORD *)&v22 = NotesManager::ViewEventsInvoke;
    DWORD2(v22) = 0;
    v24.Reserved.Reserved1 = this;
    *(_OWORD *)&v24.Reserved.Reserved2[8] = v22;
    v11 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v11;
    if ( v11 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>>((__int64)v11);
      *(HSTRING_HEADER *)(v13 + 16) = v24;
      *(_QWORD *)v13 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_9026dbbd843171cb39adfa220c6a44b1_,-1,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>::`vftable';
    }
    else
    {
      v13 = 0LL;
    }
    *(_QWORD *)&v22 = v13;
    v14 = *((_QWORD *)this + 38);
    v15 = *(__int64 (__fastcall **)(__int64, char *, PVOID, _QWORD, char *))(*(_QWORD *)v14 + 48LL);
    v21 = (const WCHAR *)*((_QWORD *)this + 58);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21, v12);
    v17 = v15(v14, v13, v16[1].Reserved.Reserved1, 0LL, (char *)this + 312);
    v7 = v17;
    if ( v17 >= 0 )
    {
      v19 = a2->QueryService;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 66);
      v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v19)(
              a2,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
              (char *)this + 528);
      v7 = v17;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 66) + 40LL))(
                *((_QWORD *)this + 66),
                ((unsigned __int64)this + 144) & -(__int64)(this != 0LL),
                (char *)this + 284);
        v7 = v17;
        if ( v17 >= 0 )
        {
          v20 = a2->QueryService;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 67);
          v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v20)(
                  a2,
                  &IID_IImmersiveSessionIdleDetector,
                  &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                  (char *)this + 536);
          v7 = v17;
          if ( v17 >= 0 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 67) + 32LL))(
                    *((_QWORD *)this + 67),
                    ((unsigned __int64)this + 160) & -(__int64)(this != 0LL),
                    (char *)this + 280);
            v7 = v17;
            if ( v17 >= 0 )
            {
              NotesManager::ListenForWNFPackageUpdatedEvents(this);
              if ( v13 )
                (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
              goto LABEL_6;
            }
            v18 = 3132LL;
          }
          else
          {
            v18 = 3130LL;
          }
        }
        else
        {
          v18 = 3126LL;
        }
      }
      else
      {
        v18 = 3125LL;
      }
    }
    else
    {
      v18 = 3123LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
    if ( v13 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    v7 = 0;
  }
LABEL_10:
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v7;
}
