/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1804058E8
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x180172760 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180524D70 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011684C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x180405028 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     _lambda_d976b9c9db16f9d506fde461ef4632b7_::operator() @ 0x180405054 (_lambda_d976b9c9db16f9d506fde461ef4632b7_--operator().c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180405C1C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x180405CCC (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x180405D78 (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x18040621C (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  unsigned int v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int16 v15; // [rsp+58h] [rbp-A8h]
  _QWORD v16[5]; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem *v17; // [rsp+88h] [rbp-78h] BYREF
  enum HANDLERFLAGS *v18; // [rsp+90h] [rbp-70h] BYREF
  char v19; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v20; // [rsp+9Ch] [rbp-64h] BYREF
  int v21[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v22; // [rsp+ACh] [rbp-54h]
  int v23; // [rsp+B0h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v25[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v17 = a1;
  v18 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v20 = 0;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"FilePreviewGeneration");
  v25[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v25);
  v19 = 0;
  v16[0] = &v17;
  v16[1] = &v20;
  v16[2] = &pclsid;
  v16[3] = &v18;
  v16[4] = &v19;
  *(_QWORD *)v12 = retaddr;
  v13 = "shell\\shell32\\richpreviewutil.cpp";
  v14 = 0LL;
  v15 = 59;
  LOBYTE(v4) = 2;
  LOBYTE(v5) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v5,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v21);
  v6 = lambda_d976b9c9db16f9d506fde461ef4632b7_::operator()((__int64)v16);
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v21,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v12);
  if ( *(_QWORD *)v21 )
    *(_DWORD *)(*(_QWORD *)v21 + 16LL) = v22;
  if ( v19 )
    goto LABEL_15;
  *(_QWORD *)v21 = 0LL;
  BindToHandler = v17->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
         v17,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 76LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\richpreviewutil.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_13;
  }
  v23 = 39;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v21 + 32LL))(
         *(_QWORD *)v21,
         16LL,
         16LL,
         L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
         psz,
         &v23);
  if ( v9 >= 0 )
  {
    v8 = SHCLSIDFromString(psz, &pclsid);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 82LL;
      goto LABEL_11;
    }
    v9 = _ValidateHandlerRegistration(&pclsid);
    if ( v9 < 0 )
      goto LABEL_13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
LABEL_15:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v25, v20);
    *a2 = pclsid;
    v9 = 0;
    goto LABEL_16;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
LABEL_16:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v25);
  return (unsigned int)v9;
}
