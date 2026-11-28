/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAEBC
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802E79A0 (-_OnClientWindowReadyForPresentationChanged@NotesManager@@AEAAJPEAUIClientWindowState@ViewManage.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EB3E4 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180148680 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAED4 (--1ShowViewOuterInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB0B8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802CE080 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802D32C8 (-StartActivity@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802D79A0 (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E660C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802E734C (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802EA958 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall NotesManager::_ShowView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  int v4; // r12d
  RTL_SRWLOCK *v5; // rdi
  __int64 *Ptr; // rbx
  __int64 *v7; // rax
  char v8; // si
  __int64 v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned int v12; // ebx
  RTL_SRWLOCK *v13; // rdi
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  struct NotesManager::ViewInfo *v17; // rsi
  _QWORD *v18; // r13
  int IsScreenLocked; // eax
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  __int64 v25; // rdi
  __int64 (__fastcall *v26)(__int64, __int64 *); // rbx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  char v30; // di
  int v31; // eax
  int v33; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *i; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  struct NotesManager::ViewInfo *v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B0h]
  HWND hWnd; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v40[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"ShowViewOuterInternal");
  v40[0] = &NotesManagerTraceLogging::ShowViewOuterInternal::`vftable';
  NotesManagerTraceLogging::ShowViewOuterInternal::StartActivity((NotesManagerTraceLogging::ShowViewOuterInternal *)v40);
  *(_OWORD *)v37 = 0LL;
  v4 = 0;
  v5 = this + 44;
  SRWLock = this + 44;
  AcquireSRWLockShared(this + 44);
  Ptr = (__int64 *)this[46].Ptr;
  v7 = (__int64 *)this[47].Ptr;
  for ( i = v7; ; v7 = i )
  {
    v8 = 0;
    if ( Ptr == v7 )
      goto LABEL_14;
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*Ptr + 24), a2) )
      break;
    ++v4;
    Ptr += 2;
  }
  v8 = 1;
  v9 = *Ptr;
  _m_prefetchw((const void *)(*Ptr + 4));
  v10 = *(_DWORD *)(v9 + 4);
  do
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 4), v10, v10);
  }
  while ( v11 != v10 );
  if ( !v10 )
  {
    v13 = (RTL_SRWLOCK *)(*Ptr + 56);
    AcquireSRWLockExclusive(v13);
    *(_BYTE *)(*Ptr + 20) = 1;
    if ( v13 )
      ReleaseSRWLockExclusive(v13);
    _InterlockedExchange((volatile __int32 *)(*Ptr + 4), 1);
    std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)v37, Ptr);
    v5 = SRWLock;
LABEL_14:
    if ( v5 )
      ReleaseSRWLockShared(v5);
    if ( !v8 )
    {
      v12 = -2147418113;
      goto LABEL_54;
    }
    _InterlockedExchange((volatile __int32 *)v37[0] + 2, 0);
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->__vftable[14].AddRef)(a2, 4LL);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEBD,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
    v36 = 0LL;
    i = (__int64 *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&i);
    v15 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&i,
            &v36);
    v12 = v15;
    if ( v15 < 0 )
    {
      v16 = 3776LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_53;
    }
    v17 = v37[0];
    v18 = (_QWORD *)((char *)v37[0] + 32);
    if ( LOBYTE(this[32].Ptr) && v4 > 0 )
    {
      v33 = 0;
      IsScreenLocked = NotesManager::IsScreenLocked((NotesManager *)&this[17], &v33);
      if ( IsScreenLocked < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEC7,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)IsScreenLocked);
      v20 = v33 != 0 ? 4 : 0;
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 48LL))(*v18, (unsigned int)(v20 + 13));
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xECA,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v21);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 40LL))(v36, (unsigned int)(v20 + 13));
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xECB,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v22);
      _m_prefetchw((char *)v17 + 12);
      v23 = *((_DWORD *)v17 + 3);
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange((volatile signed __int32 *)v17 + 3, v23, v23);
      }
      while ( v24 != v23 );
      v17 = v37[0];
      if ( v23 || NotesManager::_NeedsFocus(this, (PVOID *)v37[0]) )
      {
        v34 = 0LL;
        v25 = *v18;
        v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v18 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v27 = v26(v25, &v34);
        v12 = v27;
        if ( v27 < 0 )
        {
          v28 = 3793LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
LABEL_53:
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&i);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v36);
          goto LABEL_54;
        }
        v27 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v34 + 24LL))(v34, &hWnd);
        v12 = v27;
        if ( v27 < 0 )
        {
          v28 = 3796LL;
          goto LABEL_38;
        }
        _InterlockedExchange((volatile __int32 *)v17 + 4, 1);
        SetForegroundWindow(hWnd);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v17 = v37[0];
      }
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 112LL))(*v18);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 128LL))(*v18, 0LL);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEDF,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v29);
      AcquireSRWLockShared((PSRWLOCK)v17 + 7);
      v30 = *((_BYTE *)v17 + 21);
      if ( v17 != (struct NotesManager::ViewInfo *)-56LL )
        ReleaseSRWLockShared((PSRWLOCK)v17 + 7);
      if ( !v30 || (v15 = NotesManager::_ShowView((NotesManager *)this, v17), v12 = v15, v15 >= 0) )
      {
        v31 = NotesManager::_HandleViewPendingWork(this, v17);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEEC,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v31);
        NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)v40, 0);
        v12 = 0;
        goto LABEL_53;
      }
      v16 = 3817LL;
    }
    else
    {
      v16 = 3804LL;
    }
    goto LABEL_49;
  }
  NotesManagerTraceLogging::ShowViewOuterInternal::Stop((NotesManagerTraceLogging::ShowViewOuterInternal *)v40, 1);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  v12 = 0;
LABEL_54:
  if ( v37[1] )
    std::_Ref_count_base::_Decref(v37[1]);
  NotesManagerTraceLogging::ShowViewOuterInternal::~ShowViewOuterInternal((NotesManagerTraceLogging::ShowViewOuterInternal *)v40);
  return v12;
}
