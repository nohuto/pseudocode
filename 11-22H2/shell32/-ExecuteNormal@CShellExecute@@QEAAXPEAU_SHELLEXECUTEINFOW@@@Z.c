/*
 * XREFs of ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800844C8
 * Callers:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800815EC (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     WOWShellExecute @ 0x180277A80 (WOWShellExecute.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180056D30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ @ 0x18006C980 (-ReleaseAndGetAddressOf@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x18007E8A8 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?SetFile@CShellExecute@@AEAAJPEBGH@Z @ 0x180084054 (-SetFile@CShellExecute@@AEAAJPEBGH@Z.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18008441C (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x180084D24 (-IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ.c)
 *     ?SetWorkingDir@CShellExecute@@AEAAJPEBG@Z @ 0x180084E54 (-SetWorkingDir@CShellExecute@@AEAAJPEBG@Z.c)
 *     ?_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180084F00 (-_Init@CShellExecute@@AEAAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x180085394 (--$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800854B0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x180085614 (--1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18008E210 (-EnsureWatchingCurrentThread@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800FCD7C (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     ??$InitComplete@AEB_NAEA_NAEAH@ShellExecuteNormal@ShellExecuteProvider@@QEAAXAEB_NAEA_NAEAH@Z @ 0x1800FCF90 (--$InitComplete@AEB_NAEA_NAEAH@ShellExecuteNormal@ShellExecuteProvider@@QEAAXAEB_NAEA_NAEAH@Z.c)
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FD38C (--0-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec_ea_1800FD38C.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800FEF80 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFAA0 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800FFEA0 (-zInternalStart@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SendNotify @ 0x1801E0156 (SendNotify.c)
 *     wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___ @ 0x18027212C (wil--details--ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___--_ScopeExitFn__lambda_d44c.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIMarshal@@@WRL@Microsoft@@QEAAPEAPEAUIMarshal@@XZ @ 0x180274FB0 (-ReleaseAndGetAddressOf@-$ComPtr@UIMarshal@@@WRL@Microsoft@@QEAAPEAPEAUIMarshal@@XZ.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180276134 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x180276AE4 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CShellExecute::ExecuteNormal(IUnknown *this, struct _SHELLEXECUTEINFOW *a2)
{
  struct IUnknownVtbl *lpVtbl; // rsi
  _BYTE *v4; // rax
  _BYTE *v5; // r15
  struct IUnknownVtbl *v6; // rax
  __int64 *AddressOf; // rax
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v9)(_QWORD, GUID *, __int64); // rdi
  __int64 v10; // rax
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
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  bool BackgroundThread; // si
  bool v27; // di
  struct _SHELLEXECUTEINFOW *v28; // rbx
  const WCHAR *lpClass; // rcx
  HRESULT v30; // ebx
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  char v32; // [rsp+30h] [rbp-D0h] BYREF
  bool v33[3]; // [rsp+31h] [rbp-CFh] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  struct _SHELLEXECUTEINFOW **v35; // [rsp+38h] [rbp-C8h] BYREF
  char v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h] BYREF
  _RTL_RUN_ONCE *v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+58h] [rbp-A8h]
  UUID v40; // [rsp+60h] [rbp-A0h] BYREF
  struct _SHELLEXECUTEINFOW *v41; // [rsp+70h] [rbp-90h] BYREF
  LPVOID Context; // [rsp+78h] [rbp-88h] BYREF
  void (__fastcall ***v43)(_QWORD, GUID *, __int64); // [rsp+80h] [rbp-80h] BYREF
  BOOL fPending; // [rsp+88h] [rbp-78h] BYREF
  DWORD dwProcessId; // [rsp+8Ch] [rbp-74h] BYREF
  void *v46; // [rsp+90h] [rbp-70h] BYREF
  UUID Uuid; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v48[40]; // [rsp+B0h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned __int16 *UserData; // [rsp+200h] [rbp+100h] BYREF
  int v51; // [rsp+208h] [rbp+108h]
  int v52; // [rsp+20Ch] [rbp+10Ch]
  void *v53; // [rsp+210h] [rbp+110h]
  int v54; // [rsp+218h] [rbp+118h]
  int v55; // [rsp+21Ch] [rbp+11Ch]
  __int64 *v56; // [rsp+220h] [rbp+120h]
  __int64 v57; // [rsp+228h] [rbp+128h]
  DWORD *p_CurrentThreadId; // [rsp+230h] [rbp+130h]
  __int64 v59; // [rsp+238h] [rbp+138h]
  const char *v60; // [rsp+240h] [rbp+140h]
  int v61; // [rsp+248h] [rbp+148h]
  int v62; // [rsp+24Ch] [rbp+14Ch]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v41 = a2;
  lpVtbl = this[28].lpVtbl;
  if ( lpVtbl )
    goto LABEL_16;
  v4 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[130] = 65;
    Uuid = 0LL;
    UuidCreate(&Uuid);
    v40 = Uuid;
    v5[129] = 17;
    *((_QWORD *)v5 + 17) = 0x1300000000LL;
    memset_0(v5, 0, 0x81uLL);
    TLV::Base64Encode<129>(&v40, 12LL, v5);
    *((_WORD *)v5 + 8) = 46;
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
    v43 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IUnknown>::ReleaseAndGetAddressOf((__int64 *)&v43);
    if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)AddressOf) >= 0 )
    {
      v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v43;
      v9 = **v43;
      v10 = Microsoft::WRL::ComPtr<IMarshal>::ReleaseAndGetAddressOf(&lpVtbl[3].AddRef);
      v9(v8, &GUID_00000003_0000_0000_c000_000000000046, v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v43);
    HIDWORD(lpVtbl[3].Release) = 1;
    lpVtbl->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>'};
    lpVtbl[1].Release = (ULONG (__stdcall *)(IUnknown *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>'};
    lpVtbl[2].QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `ITelemetryCorrelationVector'};
    lpVtbl[2].AddRef = (ULONG (__stdcall *)(IUnknown *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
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
      operator delete(v5, 0x90uLL);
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
      v46 = v12;
      if ( v12 )
      {
        v14 = TraceLoggingCorrelationVector::IncrementImpl(QueryInterface);
        TraceLoggingCorrelationVector::ToStringImpl(QueryInterface, v14, (char *)v12);
        v46 = 0LL;
        goto LABEL_21;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v46);
    }
    v12 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\TelemetryCorrelationVectorServiceProvider.h",
      (const char *)0x8007000ELL,
      UserDataCount);
  }
LABEL_21:
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v48);
  v48[0] = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
  wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v48);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v38 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
    Context = &qword_180828C30;
    qword_180828C30 = (__int64)&FileExplorerLogging::`vftable';
    qword_180828C48 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
    v39 = 0;
    wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v38);
  }
  v15 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v15 > 5u
    && (*(_QWORD *)(v15 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v15 + 24) & 0x400000000000LL) == *(_QWORD *)(v15 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v37 = 0x1000000LL;
    v16 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v48);
    if ( v12 )
    {
      v17 = (const char *)v12;
      v18 = -1LL;
      do
        ++v18;
      while ( *((_BYTE *)v12 + v18) );
      v19 = v18 + 1;
    }
    else
    {
      v17 = byte_1807317AC;
      v19 = 1;
    }
    v60 = v17;
    v61 = v19;
    v62 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v59 = 4LL;
    v56 = &v37;
    v57 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData = *(unsigned __int16 **)(v15 + 8);
    v51 = *UserData;
    v52 = 2;
    v53 = &unk_18075268A;
    v54 = 73;
    v55 = 1;
    LODWORD(v43) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      *(_QWORD *)(v15 + 32),
      &EventDescriptor,
      (LPCGUID)(v48[6] + 8LL),
      v16,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(v48);
  if ( v12 )
    CoTaskMemFree(v12);
  hwnd = v41->hwnd;
  if ( hwnd && IsWindow(v41->hwnd) )
  {
    while ( 1 )
    {
      Parent = GetParent(hwnd);
      if ( !Parent )
      {
        Parent = GetWindow(hwnd, 4u);
        if ( !Parent )
          break;
      }
      hwnd = Parent;
    }
    GetWindowThreadProcessId(hwnd, &dwProcessId);
    if ( GetCurrentProcessId() == dwProcessId )
      SendNotify(hwnd, 0LL, 4294967287LL);
  }
  v35 = &v41;
  v36 = 1;
  v22 = v41;
  if ( (v41->fMask & 0x2000) == 0
    && (unsigned int)SHWindowsPolicy(&POLID_EnableShellExecuteHooks)
    && (unsigned int)TryShellExecuteHooks(v22) != 1 )
  {
    CShellExecute::_ReportHinst((CShellExecute *)this, v22->hInstApp);
LABEL_67:
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v48);
    goto LABEL_68;
  }
  if ( (int)CShellExecute::_Init((CShellExecute *)this, v41) >= 0 )
  {
    v23 = CShellExecute::SetWorkingDir((CShellExecute *)this, v41->lpDirectory);
    v24 = retaddr;
    if ( v23 >= 0 )
    {
      v23 = CShellExecute::SetFile((CShellExecute *)this, v41->lpFile, v41->fMask & 0x400000);
      v24 = retaddr;
      if ( v23 >= 0 )
      {
        BackgroundThread = CShellExecute::_ShouldCreateBackgroundThread((CShellExecute *)this);
        v33[0] = BackgroundThread;
        v27 = 0;
        v32 = 0;
        if ( BackgroundThread )
        {
          v28 = v41;
          if ( (v41->fMask & 0x100000) == 0
            && (((__int64)this[22].lpVtbl & 0x10003) != 1
             || !v41->lpVerb
             || (lpClass = v41->lpClass) == 0LL
             || StrCmpICW(lpClass, L"folder")
             || StrCmpICW(v28->lpVerb, L"explore") && StrCmpICW(v28->lpVerb, L"open")) )
          {
            v27 = 1;
            v32 = 1;
          }
        }
        ShellExecuteProvider::ShellExecuteNormal::InitComplete<bool const &,bool &,int &>(
          v48,
          v33,
          &v32,
          (char *)&this[22].lpVtbl + 4);
        if ( BackgroundThread )
        {
          CShellExecute::_RunThreadMaybeWait(
            (CShellExecute *)this,
            v27,
            (struct ShellExecuteProvider::ShellExecuteNormal *)v48);
        }
        else
        {
          v30 = SHCoInitialize();
          if ( v30 >= 0 )
            CShellExecute::_DoExecute(this, (struct ShellExecuteProvider::ShellExecuteNormal *)v48);
          if ( !v30 )
            CoUninitialize();
        }
        goto LABEL_67;
      }
      v25 = 2086LL;
    }
    else
    {
      v25 = 2082LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v24,
      (void *)v25,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      (const char *)(unsigned int)v23,
      UserDataCount);
  }
LABEL_68:
  wil::details::ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___::_ScopeExitFn__lambda_d44c6f7aa5340ec480b145c9871c37fd___(&v35);
  ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v48);
}
