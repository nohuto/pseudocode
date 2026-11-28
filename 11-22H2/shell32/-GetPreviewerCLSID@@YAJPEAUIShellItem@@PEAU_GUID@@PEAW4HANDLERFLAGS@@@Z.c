/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18048A860
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CCE60 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x1805BCDB0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010EBC4 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x180489ED8 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _lambda_d976b9c9db16f9d506fde461ef4632b7_::operator() @ 0x180489F04 (_lambda_d976b9c9db16f9d506fde461ef4632b7_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18048AB9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x18048AC4C (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x18048ACF0 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x18048B184 (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  bool v6; // dl
  int v7; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  int v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h]
  unsigned int v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h]
  __int16 v19; // [rsp+68h] [rbp-98h]
  _QWORD v20[5]; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem *v21; // [rsp+98h] [rbp-68h] BYREF
  enum HANDLERFLAGS *v22; // [rsp+A0h] [rbp-60h] BYREF
  char v23; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v24; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-50h] BYREF
  int v26; // [rsp+B8h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v21 = a1;
  v22 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v24 = 0;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"FilePreviewGeneration");
  v28[0] = (volatile signed __int32 *)&FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v28);
  v23 = 0;
  v20[0] = &v21;
  v20[1] = &v24;
  v20[2] = &pclsid;
  v20[3] = &v22;
  v20[4] = &v23;
  *(_QWORD *)v16 = retaddr;
  v17 = "shell\\shell32\\richpreviewutil.cpp";
  v18 = 0LL;
  v19 = 59;
  LOBYTE(v4) = 2;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v5,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v6);
  v7 = lambda_d976b9c9db16f9d506fde461ef4632b7_::operator()((__int64)v20);
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v14,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v16);
  if ( *(_QWORD *)v14 )
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
  if ( v23 )
    goto LABEL_16;
  v25 = 0LL;
  BindToHandler = v21->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         v21,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v25);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v26 = 39;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v25 + 32LL))(
            v25,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v26);
    if ( v12 < 0 )
      goto LABEL_13;
    v9 = SHCLSIDFromString(psz, &pclsid);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 82LL;
      goto LABEL_11;
    }
    v12 = _ValidateHandlerRegistration(&pclsid);
    if ( v12 < 0 )
    {
LABEL_13:
      v10 = v12;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
LABEL_16:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v28, v24);
    *a2 = pclsid;
    v10 = 0;
    goto LABEL_17;
  }
  v11 = 76LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v9);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
LABEL_17:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration(v28);
  return v10;
}
