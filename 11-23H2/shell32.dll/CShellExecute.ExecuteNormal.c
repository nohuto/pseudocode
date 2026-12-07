/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z
 *     WOWShellExecute
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z
 *     ??$InitComplete@AEB_NAEA_NAEAH@ShellExecuteNormal@ShellExecuteProvider@@QEAAXAEB_NAEA_NAEAH@Z
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIMarshal@@@WRL@Microsoft@@QEAAPEAPEAUIMarshal@@XZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z
 *     ?SHCoInitialize@@YAJXZ
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?zInternalStart@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 *     memset_0
 *     SendNotify
 *     wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___
 */

// Hidden C++ exception states: #wind=9
void __fastcall CShellExecute::ExecuteNormal(IUnknown *this, struct _SHELLEXECUTEINFOW *a2)
{
  struct IUnknownVtbl *lpVtbl; // rsi
  _BYTE *v4; // rax
  __int64 v5; // r15
  struct IUnknownVtbl *v6; // rax
  __int64 *AddressOf; // rax
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v10; // rax
  volatile signed __int32 *v11; // rcx
  void *v12; // rbx
  TraceLoggingCorrelationVector *QueryInterface; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // rdi
  const GUID *v16; // r9
  const char *v17; // rdx
  __int64 v18; // rcx
  int v19; // ecx
  HWND hwnd; // rbx
  HWND Parent; // rax
  struct _SHELLEXECUTEINFOW *v22; // rbx
  int v23; // edx
  __int64 v24; // r8
  const char *v25; // r9
  int v26; // eax
  const char *v27; // r9
  wil::details::in1diag3 *v28; // rcx
  __int64 v29; // rdx
  char BackgroundThread; // si
  char v31; // di
  struct _SHELLEXECUTEINFOW *v32; // rbx
  const WCHAR *lpClass; // rcx
  HRESULT v34; // ebx
  char v35; // [rsp+30h] [rbp-D0h] BYREF
  char v36[3]; // [rsp+31h] [rbp-CFh] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  struct _SHELLEXECUTEINFOW **v38; // [rsp+38h] [rbp-C8h] BYREF
  char v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h] BYREF
  _RTL_RUN_ONCE *v41; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+58h] [rbp-A8h]
  UUID v43; // [rsp+60h] [rbp-A0h] BYREF
  struct _SHELLEXECUTEINFOW *v44; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Context; // [rsp+78h] [rbp-88h] BYREF
  void (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-80h] BYREF
  BOOL fPending; // [rsp+88h] [rbp-78h] BYREF
  DWORD dwProcessId; // [rsp+8Ch] [rbp-74h] BYREF
  void *v49; // [rsp+90h] [rbp-70h] BYREF
  UUID Uuid; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v51[40]; // [rsp+B0h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F0h] [rbp+F0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+200h] [rbp+100h] BYREF
  void *v54; // [rsp+210h] [rbp+110h]
  int v55; // [rsp+218h] [rbp+118h]
  int v56; // [rsp+21Ch] [rbp+11Ch]
  __int64 *v57; // [rsp+220h] [rbp+120h]
  __int64 v58; // [rsp+228h] [rbp+128h]
  DWORD *p_CurrentThreadId; // [rsp+230h] [rbp+130h]
  __int64 v60; // [rsp+238h] [rbp+138h]
  const char *v61; // [rsp+240h] [rbp+140h]
  int v62; // [rsp+248h] [rbp+148h]
  int v63; // [rsp+24Ch] [rbp+14Ch]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v44 = a2;
  lpVtbl = this[28].lpVtbl;
  if ( lpVtbl )
  {
    goto LABEL_16;
  }
  v4 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v4[130] = 65;
    Uuid = 0LL;
    UuidCreate(&Uuid);
    v43 = Uuid;
    *(_BYTE *)(v5 + 129) = 17;
    *(_QWORD *)(v5 + 136) = 0x1300000000LL;
    memset_0((void *)v5, 0, 0x81uLL);
    TLV::Base64Encode<129>((unsigned __int8 *)&v43, 0xCuLL, v5);
    *(_WORD *)(v5 + 16) = 46;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (struct IUnknownVtbl *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  lpVtbl = v6;
  if ( v6 )
  {
    v6->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&CWRLObjectWithGITSite::`vftable';
    v6->Release = 0LL;
    LODWORD(v6[1].QueryInterface) = 0;
    v6[1].AddRef = 0LL;
    v6[2].AddRef = (ULONG (__stdcall *)(IUnknown *))&Microsoft::WRL::FtmBase::`vftable';
    v6[3].AddRef = 0LL;
    v46 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IUnknown>::ReleaseAndGetAddressOf((__int64 *)&v46);
    if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)AddressOf) >= 0 )
    {
      v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v46;
      v9 = **v46;
      v10 = Microsoft::WRL::ComPtr<IMarshal>::ReleaseAndGetAddressOf((__int64 *)&lpVtbl[3].AddRef);
      v9(v8, &GUID_00000003_0000_0000_c000_000000000046, v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v46);
    HIDWORD(lpVtbl[3].Release) = 1;
    lpVtbl->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>'};
    lpVtbl[1].Release = (ULONG (__stdcall *)(IUnknown *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>'};
    lpVtbl[2].QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `ITelemetryCorrelationVector'};
    lpVtbl[2].AddRef = (ULONG (__stdcall *)(IUnknown *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    lpVtbl->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&TelemetryCorrelationVectorServiceProvider::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>'};
    lpVtbl[1].Release = (ULONG (__stdcall *)(IUnknown *))&TelemetryCorrelationVectorServiceProvider::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>'};
    lpVtbl[2].QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&TelemetryCorrelationVectorServiceProvider::`vftable'{for `ITelemetryCorrelationVector'};
    lpVtbl[2].AddRef = (ULONG (__stdcall *)(IUnknown *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    lpVtbl[4].QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))v5;
  }
  else
  {
    lpVtbl = 0LL;
    if ( v5 )
    {
      operator delete((void *)v5);
    }
  }
  v11 = (volatile signed __int32 *)this[28].lpVtbl;
  this[28].lpVtbl = lpVtbl;
  if ( v11 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v11);
    lpVtbl = this[28].lpVtbl;
  }
  v12 = 0LL;
  if ( lpVtbl )
  {
LABEL_16:
    QueryInterface = (TraceLoggingCorrelationVector *)lpVtbl[4].QueryInterface;
    if ( QueryInterface )
    {
      v12 = CoTaskMemAlloc(0x81uLL);
      v49 = v12;
      if ( v12 )
      {
        v14 = TraceLoggingCorrelationVector::IncrementImpl(QueryInterface);
        TraceLoggingCorrelationVector::ToStringImpl(QueryInterface, v14, (char *)v12);
        v49 = 0LL;
        goto LABEL_21;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v49);
    }
    v12 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      175LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
      (const char *)0x8007000ELL);
  }
LABEL_21:
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v51);
  v51[0] = (volatile signed __int32 *)&ShellExecuteProvider::ShellExecuteNormal::`vftable';
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)v51);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v41 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    Context = &qword_180828C08;
    qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
    qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v42 = 0;
    wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v41);
  }
  v15 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v15 > 5u
    && (*(_QWORD *)(v15 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v15 + 24) & 0x400000000000LL) == *(_QWORD *)(v15 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v40 = 0x1000000LL;
    v16 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)v51);
    if ( v12 )
    {
      v17 = (const char *)v12;
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( *((_BYTE *)v12 + v18) );
      v19 = v18 + 1;
    }
    else
    {
      v17 = byte_1807316C6;
      v19 = 1;
    }
    v61 = v17;
    v62 = v19;
    v63 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v60 = 4LL;
    v57 = &v40;
    v58 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Ptr = *(_QWORD *)(v15 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v54 = &unk_180752CA5;
    v55 = 73;
    v56 = 1;
    LODWORD(v46) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v15 + 32), &EventDescriptor, (LPCGUID)(v51[6] + 2), v16, 5u, &UserData);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)v51);
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
  hwnd = v44->hwnd;
  if ( hwnd && IsWindow(v44->hwnd) )
  {
    while ( 1 )
    {
      Parent = GetParent(hwnd);
      if ( !Parent )
      {
        Parent = GetWindow(hwnd, 4u);
        if ( !Parent )
        {
          break;
        }
      }
      hwnd = Parent;
    }
    GetWindowThreadProcessId(hwnd, &dwProcessId);
    if ( GetCurrentProcessId() == dwProcessId )
    {
      SendNotify((__int64)hwnd, 0LL, 0xFFFFFFF7, 0LL);
    }
  }
  v38 = &v44;
  v39 = 1;
  v22 = v44;
  if ( (v44->fMask & 0x2000) == 0
    && (unsigned int)SHWindowsPolicy((__int64)&POLID_EnableShellExecuteHooks)
    && (unsigned int)TryShellExecuteHooks(v22) != 1 )
  {
    CShellExecute::_ReportHinst((CShellExecute *)this, v22->hInstApp);
LABEL_67:
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v51,
      v23);
    goto LABEL_68;
  }
  if ( (int)CShellExecute::_Init((CShellExecute *)this, v44) >= 0 )
  {
    v26 = CShellExecute::SetWorkingDir((LPVOID *)&this->lpVtbl, (char *)v44->lpDirectory, v24, v25);
    v28 = retaddr;
    if ( v26 >= 0 )
    {
      v26 = CShellExecute::SetFile((CShellExecute *)this, v44->lpFile, v44->fMask & 0x400000, v27);
      v28 = retaddr;
      if ( v26 >= 0 )
      {
        BackgroundThread = CShellExecute::_ShouldCreateBackgroundThread((CShellExecute *)this);
        v36[0] = BackgroundThread;
        v31 = 0;
        v35 = 0;
        if ( BackgroundThread )
        {
          v32 = v44;
          if ( (v44->fMask & 0x100000) == 0
            && (((__int64)this[22].lpVtbl & 0x10003) != 1
             || !v44->lpVerb
             || (lpClass = v44->lpClass) == 0LL
             || StrCmpICW(lpClass, L"folder")
             || StrCmpICW(v32->lpVerb, L"explore") && StrCmpICW(v32->lpVerb, L"open")) )
          {
            v31 = 1;
            v35 = 1;
          }
        }
        ShellExecuteProvider::ShellExecuteNormal::InitComplete<bool const &,bool &,int &>(
          (__int64)v51,
          v36,
          &v35,
          (_DWORD *)&this[22].lpVtbl + 1);
        if ( BackgroundThread )
        {
          CShellExecute::_RunThreadMaybeWait(
            (CShellExecute *)this,
            v31,
            (struct ShellExecuteProvider::ShellExecuteNormal *)v51);
        }
        else
        {
          v34 = SHCoInitialize();
          if ( v34 >= 0 )
          {
            CShellExecute::_DoExecute(this, (struct ShellExecuteProvider::ShellExecuteNormal *)v51);
          }
          if ( !v34 )
          {
            CoUninitialize();
          }
        }
        goto LABEL_67;
      }
      v29 = 2086LL;
    }
    else
    {
      v29 = 2082LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v28,
      v29,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v26);
  }
LABEL_68:
  wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___((__int64 *)&v38);
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal(v51);
}
