/*
 * XREFs of ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z
 * Callers:
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U3@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U2@U2@U3@U3@U2@U4@U2@U3@U2@U4@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@54AEBU?$_tlgWrapperByVal@$03@@4544554645466666AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ
 *     ??1?$ScopeExitFn@V_lambda_bbbbb5d5b078a56270974a97a72058bc_@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CommandHandlerInvokePerf@FileExplorerPerf@@QEAA@XZ
 *     ??1PathPiiProperties@@QEAA@XZ
 *     ??1PathProperties@@QEAA@XZ
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@SAJPEAUIUnknown@@PEAU_GUID@@@Z
 *     ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=8
void __fastcall FileExplorerTelemetry::CommandHandlerInvoke_(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        struct IShellItem *a6,
        IUnknown *punk,
        int a8)
{
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  void **v18; // rax
  struct IShellItem *v19; // r8
  void **v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // rax
  _DWORD *v23; // rbx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // edx
  int v27; // [rsp+E8h] [rbp-80h] BYREF
  int v28; // [rsp+ECh] [rbp-7Ch] BYREF
  int v29; // [rsp+F0h] [rbp-78h] BYREF
  int v30; // [rsp+F4h] [rbp-74h] BYREF
  int v31; // [rsp+F8h] [rbp-70h] BYREF
  int v32; // [rsp+FCh] [rbp-6Ch] BYREF
  int v33; // [rsp+100h] [rbp-68h] BYREF
  __int64 p_value; // [rsp+108h] [rbp-60h] BYREF
  __int64 v35; // [rsp+110h] [rbp-58h] BYREF
  __int64 v36; // [rsp+118h] [rbp-50h] BYREF
  __int64 v37; // [rsp+120h] [rbp-48h] BYREF
  __int64 v38; // [rsp+128h] [rbp-40h] BYREF
  __int64 v39; // [rsp+130h] [rbp-38h] BYREF
  __int64 v40; // [rsp+138h] [rbp-30h] BYREF
  __int64 v41; // [rsp+140h] [rbp-28h] BYREF
  __int64 v42; // [rsp+148h] [rbp-20h] BYREF
  __int64 v43; // [rsp+150h] [rbp-18h] BYREF
  __int64 v44; // [rsp+158h] [rbp-10h] BYREF
  __int64 v45; // [rsp+160h] [rbp-8h] BYREF
  __int64 v46; // [rsp+168h] [rbp+0h] BYREF
  __int64 v47; // [rsp+170h] [rbp+8h] BYREF
  __int64 v48; // [rsp+178h] [rbp+10h] BYREF
  __int64 v49; // [rsp+180h] [rbp+18h] BYREF
  _QWORD *v50; // [rsp+188h] [rbp+20h] BYREF
  char v51; // [rsp+190h] [rbp+28h]
  struct IShellItem *v52; // [rsp+198h] [rbp+30h] BYREF
  __int64 v53; // [rsp+1A0h] [rbp+38h] BYREF
  void *v54; // [rsp+1A8h] [rbp+40h] BYREF
  char v55; // [rsp+1B0h] [rbp+48h]
  void *v56; // [rsp+1B8h] [rbp+50h] BYREF
  char v57; // [rsp+1C0h] [rbp+58h]
  GUID value; // [rsp+1C8h] [rbp+60h] BYREF
  void *v59[10]; // [rsp+1D8h] [rbp+70h] BYREF
  int v60; // [rsp+22Ch] [rbp+C4h]
  void *v61; // [rsp+230h] [rbp+C8h] BYREF
  void *v62[10]; // [rsp+258h] [rbp+F0h] BYREF
  int v63; // [rsp+2ACh] [rbp+144h]
  void *v64; // [rsp+2B0h] [rbp+148h] BYREF
  _QWORD v65[40]; // [rsp+2D8h] [rbp+170h] BYREF

  wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v65,
    (__int64)"CommandHandlerInvokePerf");
  v65[0] = &FileExplorerPerf::CommandHandlerInvokePerf::`vftable';
  FileExplorerPerf::CommandHandlerInvokePerf::StartActivity((FileExplorerPerf::CommandHandlerInvokePerf *)v65);
  v50 = v65;
  v51 = 1;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v56, v11, v12, v13);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v54, v14, v15, v16);
  value = 0LL;
  TelemetryCorrelationVectorServiceProvider::Increment((void **)&v53, punk);
  if ( v53 )
  {
    if ( a6 )
    {
      GetDisplayName = a6->lpVtbl->GetDisplayName;
      v57 = 0;
      v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v56);
      ((void (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(a6, 2147647488LL, v18);
    }
    v19 = 0LL;
    v52 = 0LL;
    if ( punk )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
      v55 = 0;
      v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v54);
      FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(
        (FileExplorerTelemetryDesktop *)&v52,
        punk,
        0x80028000,
        (unsigned __int16 **)v20,
        &v52);
      FileExplorerTelemetryDesktop::GetBrowserSessionId(punk, &value);
      v19 = v52;
    }
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v62,
      (const struct PiiSafeShellitemParsingName *)&v54,
      v19);
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v59,
      (const struct PiiSafeShellitemParsingName *)&v56,
      a6);
    v22 = wil::details::static_lazy<FileExplorerLogging>::get(
            v21,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v23 = (_DWORD *)v22[1];
    if ( *v23 > 5u && tlgKeywordOn(v22[1], 0x400000000000LL) )
    {
      p_value = (__int64)&value;
      v27 = a8;
      v28 = a4;
      v29 = a5;
      v30 = a3;
      v31 = a2;
      v35 = (__int64)v59[4];
      v36 = (__int64)v59[9];
      v37 = (__int64)v59[3];
      v32 = v60;
      v38 = (__int64)v59[2];
      v39 = (__int64)v59[1];
      v40 = (__int64)v59[0];
      v41 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v56);
      v42 = (__int64)v62[4];
      v43 = (__int64)v62[9];
      v44 = (__int64)v62[3];
      v33 = v63;
      v45 = (__int64)v62[2];
      v46 = (__int64)v62[1];
      v47 = (__int64)v62[0];
      v48 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v54);
      v49 = v53;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
        (__int64)v23,
        (unsigned __int8 *)dword_18075369A,
        v24,
        v25,
        (const char **)&v49,
        (const WCHAR **)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (const WCHAR **)&v45,
        (__int64)&v33,
        (const WCHAR **)&v44,
        (__int64)&v43,
        (const WCHAR **)&v42,
        (const WCHAR **)&v41,
        (__int64)&v40,
        (__int64)&v39,
        (const WCHAR **)&v38,
        (__int64)&v32,
        (const WCHAR **)&v37,
        (__int64)&v36,
        (const WCHAR **)&v35,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        &p_value);
    }
    PathPiiProperties::~PathPiiProperties(&v61);
    PathProperties::~PathProperties(v59);
    PathPiiProperties::~PathPiiProperties(&v64);
    PathProperties::~PathProperties(v62);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v52);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v53);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v54);
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v56);
  wil::details::ScopeExitFn<_lambda_bbbbb5d5b078a56270974a97a72058bc_>::~ScopeExitFn<_lambda_bbbbb5d5b078a56270974a97a72058bc_>(
    (__int64)&v50,
    v26);
  FileExplorerPerf::CommandHandlerInvokePerf::~CommandHandlerInvokePerf((FileExplorerPerf::CommandHandlerInvokePerf *)v65);
}
