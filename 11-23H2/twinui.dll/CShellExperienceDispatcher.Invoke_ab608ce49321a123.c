/*
 * XREFs of ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z
 *     ?LockExclusive@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CShellExperienceDispatcher::Invoke(
        HSTRING *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v9; // eax
  PCWSTR StringRawBuffer; // rbx
  int v11; // r15d
  int v12; // r12d
  __int64 v13; // rsi
  __int64 v14; // rcx
  PSRWLOCK v15; // rcx
  __int64 v16; // rsi
  const GUID *v17; // r9
  int v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // eax
  __int64 v21; // rax
  int v22; // ebx
  int v23; // ebx
  PSRWLOCK v24; // rcx
  char v25; // bl
  volatile signed __int32 *v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // rcx
  int v30; // eax
  const struct wil::FailureInfo *v31; // rdx
  _DWORD *v32; // rbx
  int v33; // eax
  int v34; // edx
  volatile signed __int32 *v35; // rbx
  void *v36; // rbx
  HANDLE ProcessHeap; // rax
  void *v38; // rbx
  HANDLE v39; // rax
  __int64 *v40; // rax
  int v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  int v45; // [rsp+54h] [rbp-ACh] BYREF
  DWORD CurrentThreadId; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v47; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v48; // [rsp+60h] [rbp-A0h] BYREF
  int v49[3]; // [rsp+64h] [rbp-9Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  PSRWLOCK v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  PSRWLOCK v54; // [rsp+90h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v56[160]; // [rsp+B0h] [rbp-50h] BYREF
  void **v57; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v58[3]; // [rsp+158h] [rbp+58h] BYREF
  int v59; // [rsp+170h] [rbp+70h]
  int *v60; // [rsp+178h] [rbp+78h]
  int *v61; // [rsp+180h] [rbp+80h]
  int v62; // [rsp+188h] [rbp+88h] BYREF
  char v63; // [rsp+18Ch] [rbp+8Ch]
  GUID v64; // [rsp+190h] [rbp+90h] BYREF
  int v65; // [rsp+1B0h] [rbp+B0h] BYREF
  const char *v66; // [rsp+1B8h] [rbp+B8h]
  LPVOID v67; // [rsp+1C0h] [rbp+C0h]
  char v68; // [rsp+1C8h] [rbp+C8h]
  __int64 v69; // [rsp+1D0h] [rbp+D0h]
  char v70[152]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE lpMem[24]; // [rsp+270h] [rbp+170h]
  volatile signed __int32 *v72; // [rsp+288h] [rbp+188h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+290h] [rbp+190h] BYREF
  void *v74; // [rsp+2A0h] [rbp+1A0h]
  int v75; // [rsp+2A8h] [rbp+1A8h]
  int v76; // [rsp+2ACh] [rbp+1ACh]
  __int64 *v77; // [rsp+2B0h] [rbp+1B0h]
  __int64 v78; // [rsp+2B8h] [rbp+1B8h]
  DWORD *p_CurrentThreadId; // [rsp+2C0h] [rbp+1C0h]
  __int64 v80; // [rsp+2C8h] [rbp+1C8h]
  int *v81; // [rsp+2D0h] [rbp+1D0h]
  __int64 v82; // [rsp+2D8h] [rbp+1D8h]
  int *v83; // [rsp+2E0h] [rbp+1E0h]
  __int64 v84; // [rsp+2E8h] [rbp+1E8h]
  PCWSTR v85; // [rsp+2F0h] [rbp+1F0h]
  int v86; // [rsp+2F8h] [rbp+1F8h]
  int v87; // [rsp+2FCh] [rbp+1FCh]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v42);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      659LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v41 = 0;
  v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v41);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      663LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v7);
  }
  string = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v9 = v8(a2, &string);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      665LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v9);
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v58[0] = 0LL;
  v58[1] = &v57;
  v58[2] = 0LL;
  v59 = 0;
  v60 = &v65;
  v61 = &v62;
  v62 = 0;
  v63 = 0;
  v68 = 0;
  v65 = 0;
  v66 = "Invoke";
  v67 = 0LL;
  v69 = 1LL;
  *(_QWORD *)lpMem = 0LL;
  memset_0(v70, 0, sizeof(v70));
  *(_OWORD *)&lpMem[8] = 0LL;
  v72 = 0LL;
  v57 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  v11 = v41;
  v12 = v42;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v57,
    &SRWLock);
  v13 = (__int64)v61;
  if ( *(_DWORD *)wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                    v14,
                    (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)[1] <= 5u )
  {
    *(_OWORD *)(v13 + 8) = 0LL;
  }
  else
  {
    EventActivityIdControl(3u, (LPGUID)(v13 + 8));
  }
  *(_DWORD *)v13 = 1;
  v15 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  v16 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
          (__int64)v15,
          (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v16 > 5u )
  {
    v44 = v11;
    v45 = v12;
    CurrentThreadId = GetCurrentThreadId();
    v51 = 0LL;
    v17 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)&v57);
    if ( StringRawBuffer )
    {
      v29 = -1LL;
      do
      {
        ++v29;
      }
      while ( StringRawBuffer[v29] );
      v18 = 2 * v29 + 2;
    }
    else
    {
      StringRawBuffer = &pszDefault;
      v18 = 2;
    }
    v85 = StringRawBuffer;
    v86 = v18;
    v87 = 0;
    v83 = &v44;
    v84 = 4LL;
    v81 = &v45;
    v82 = 4LL;
    p_CurrentThreadId = &CurrentThreadId;
    v80 = 4LL;
    v77 = &v51;
    v78 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v16 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v74 = &unk_1804AAE33;
    v75 = 76;
    v76 = 1;
    v49[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v16 + 32), &EventDescriptor, (LPCGUID)(v61 + 2), v17, 7u, &UserData);
  }
  if ( !v59 )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v58);
  }
  v19 = 0;
  switch ( v42 )
  {
    case 0:
      v20 = CShellExperienceDispatcher::_OnViewCreated(this - 19, a2);
LABEL_23:
      v19 = v20;
      goto LABEL_24;
    case 2:
      v20 = CShellExperienceDispatcher::_OnNavigateToView((CShellExperienceDispatcher *)(this - 19), a2);
      goto LABEL_23;
    case 4:
      v20 = CShellExperienceDispatcher::_OnViewDestroyed((RTL_SRWLOCK *)this - 19, a2);
      goto LABEL_23;
    case 6:
      if ( (int)CShellExperienceDispatcher::_InitializeExperienceId((RTL_SRWLOCK *)this - 19, a2) >= 0 )
      {
        CShellExperienceDispatcher::_InitializePropertySet((CShellExperienceDispatcher *)(this - 19), a2);
      }
      break;
    case 7:
      v30 = CShellExperienceDispatcher::_NotifyListener(
              (__int64)(this - 19),
              (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
              4,
              0LL,
              0LL);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          735LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v30);
      }
      break;
    default:
      goto LABEL_24;
  }
  v19 = 0;
LABEL_24:
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v57,
    &v52);
  v21 = (__int64)v61;
  v22 = v61[18];
  if ( v22 < 1 )
  {
    memset_0(v56, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v56, v31);
  }
  if ( v61[19] >= 0 )
  {
    v61[19] = v19;
  }
  v23 = v22 - 1;
  *(_DWORD *)(v21 + 72) = v23;
  v24 = v52;
  if ( v52 )
  {
    ReleaseSRWLockExclusive(v52);
  }
  if ( v23 )
  {
    v32 = (_DWORD *)wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                      (__int64)v24,
                      (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_)[1];
    if ( *v32 > 5u )
    {
      v47 = GetCurrentThreadId();
      v48 = v19;
      v53 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v32,
        byte_1804AAC97,
        (const GUID *)(v61 + 2),
        0LL,
        (__int64)&v53,
        (__int64)&v48,
        (__int64)&v47);
    }
  }
  else
  {
    ((void (__fastcall *)(void ***))v57[1])(&v57);
  }
  if ( v59 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v58);
  }
  v57 = &ShellExperienceDispatcherTelemetry::Invoke::`vftable';
  v25 = 1;
  v26 = v72;
  if ( !v72 )
  {
    goto LABEL_34;
  }
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v57,
    &v54);
  v26 = v72;
  if ( !v72 || *v72 != 1 )
  {
    v25 = 0;
    wil::details::shared_object<wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v72);
    v26 = v72;
  }
  if ( v54 )
  {
    ReleaseSRWLockExclusive(v54);
    v26 = v72;
  }
  if ( v25 )
  {
LABEL_34:
    if ( *v61 == 1 )
    {
      v33 = v61[22];
      v49[0] = v33;
      v34 = -2147024322;
      if ( v33 < 0 )
      {
        v34 = v33;
      }
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v61,
        v34,
        v49);
      ((void (__fastcall *)(void ***))v57[1])(&v57);
      v26 = v72;
    }
  }
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd(v26, 0xFFFFFFFF) == 1 )
    {
      v35 = v72;
      if ( v72 )
      {
        wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v72 + 2));
        operator delete((__int64)v35);
      }
    }
    v72 = 0LL;
  }
  v27 = *(_QWORD *)lpMem;
  if ( *(_QWORD *)lpMem )
  {
    if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)lpMem, 0xFFFFFFFF) == 1 )
    {
      v36 = *(void **)lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v36);
    }
    *(_OWORD *)lpMem = 0LL;
  }
  if ( v68 )
  {
    v38 = v67;
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v38);
    v68 = 0;
  }
  v67 = 0LL;
  if ( v62 == 1 )
  {
    v62 = 2;
    v40 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
            v27,
            (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>((_DWORD *)v40[1], &v64);
  }
  v62 = 3;
  if ( v59 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v58);
  }
  WindowsDeleteString(string);
  return v19;
}
