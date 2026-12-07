/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_d976b9c9db16f9d506fde461ef4632b7_::operator()
 *     SHCLSIDFromString
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  int *v4; // r9
  int v5; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  int v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h]
  unsigned int v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int16 v17; // [rsp+68h] [rbp-98h]
  _QWORD v18[5]; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem *v19; // [rsp+98h] [rbp-68h] BYREF
  enum HANDLERFLAGS *v20; // [rsp+A0h] [rbp-60h] BYREF
  char v21; // [rsp+A8h] [rbp-58h] BYREF
  int v22; // [rsp+ACh] [rbp-54h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+B8h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  volatile signed __int32 *v26[40]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR psz[40]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v19 = a1;
  v20 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v22 = 0;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"FilePreviewGeneration");
  v26[0] = (volatile signed __int32 *)&FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v26);
  v21 = 0;
  v18[0] = &v19;
  v18[1] = &v22;
  v18[2] = &pclsid;
  v18[3] = &v20;
  v18[4] = &v21;
  *(_QWORD *)v14 = retaddr;
  v15 = "shell\\shell32\\richpreviewutil.cpp";
  v16 = 0LL;
  v17 = 59;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    2u,
    v4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v12);
  v5 = lambda_d976b9c9db16f9d506fde461ef4632b7_::operator()((__int64)v18);
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v12,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v14);
  }
  if ( *(_QWORD *)v12 )
  {
    *(_DWORD *)(*(_QWORD *)v12 + 16LL) = v13;
  }
  if ( v21 )
  {
    goto LABEL_16;
  }
  v23 = 0LL;
  BindToHandler = v19->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         v19,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v23);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v24 = 39;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const wchar_t *, WCHAR *, int *))(*(_QWORD *)v23 + 32LL))(
            v23,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v24);
    if ( v10 < 0 )
    {
      goto LABEL_13;
    }
    v7 = SHCLSIDFromString(psz, &pclsid);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 82LL;
      goto LABEL_11;
    }
    v10 = _ValidateHandlerRegistration(&pclsid);
    if ( v10 < 0 )
    {
LABEL_13:
      v8 = v10;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_16:
    FileExplorerTelemetry::FilePreviewGeneration::Stop((__int64)v26, v22);
    *a2 = pclsid;
    v8 = 0;
    goto LABEL_17;
  }
  v9 = 76LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v7);
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
LABEL_17:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration(v26);
  return v8;
}
