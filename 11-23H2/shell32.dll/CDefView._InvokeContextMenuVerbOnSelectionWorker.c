/*
 * XREFs of ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 * Callees:
 *     ??$ActionSourceWithShellItemAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@AEAH@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItem@@AEAVDefViewInvokeActionDetails@0@AEAH@Z
 *     ??$ActionSourceWithShellItemArrayAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAUIShellItemArray@@AEAVDefViewInvokeActionDetails@0@@Z
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z
 *     ??0FileActionMetadata@@QEAA@W4MetadataType@@@Z
 *     ??1?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ
 *     ??1FileActionMetadata@@QEAA@XZ
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?GetWorkingDirectory@CDefView@@AEAAJPEAPEAG@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?SetActionName@FileActionMetadata@@QEAAXPEBG@Z
 *     ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z
 *     ?StartActivityWithCorrelationVector@DefViewInvoke@FileExplorerTelemetry@@QEAAXPEBD@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_7bf2cb3654aabaa9a959f27402b17031_::operator()
 *     ResultFromKnownLastError
 *     SHInvokeCommandOnBackgroundThread
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::_InvokeContextMenuVerbOnSelectionWorker(CDefView *this, PCSTR pszSrc, char a3)
{
  char *v6; // rbx
  volatile signed __int32 *v7; // rdi
  int ExplorerFlag; // r12d
  int v9; // ebx
  unsigned int v10; // r14d
  int v11; // eax
  int Items; // ebx
  void **v13; // rax
  IUnknown *v14; // r8
  int v15; // r9d
  IUnknown *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  const unsigned __int16 *v20; // rdx
  int v21; // eax
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v24; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *v25; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v26[4]; // [rsp+58h] [rbp-A8h] BYREF
  struct IShellItemArray *v27; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem *v28; // [rsp+80h] [rbp-80h] BYREF
  int v29; // [rsp+88h] [rbp-78h] BYREF
  char *v30; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v31; // [rsp+98h] [rbp-68h] BYREF
  IUnknown *v32; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v33; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v34[80]; // [rsp+B0h] [rbp-50h] BYREF
  char v35; // [rsp+100h] [rbp+0h] BYREF
  WCHAR pwszDst[96]; // [rsp+110h] [rbp+10h] BYREF
  volatile signed __int32 *v37[40]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v38[192]; // [rsp+310h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  TelemetryCorrelationVectorServiceProvider::Make(
    &v33,
    (IUnknown *)(((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v6 = 0LL;
  v30 = 0LL;
  v7 = v33;
  if ( v33 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
      (void **)&v30,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((TelemetryCorrelationVectorServiceProvider *)(v7 + 12), &v30);
    v6 = v30;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"DefViewInvoke");
  v37[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewInvoke::`vftable';
  FileExplorerTelemetry::DefViewInvoke::StartActivityWithCorrelationVector(
    (FileExplorerTelemetry::DefViewInvoke *)v37,
    v6);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v30);
  ExplorerFlag = CDefView::_GetExplorerFlag(this);
  v9 = 0;
  v10 = 1;
  if ( !pszSrc )
  {
    if ( !(unsigned int)CDefView::_OnDefaultCommand(this) )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(
        (__int64 *)&v32,
        (CWRLObjectWithGITSite *)v7,
        (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
      FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        (__int64)pwszDst,
        2,
        (char *)&pszStart);
      v24 = v32;
      v29 = 35;
      FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItemArray * &,FileExplorerTelemetry::DefViewInvokeActionDetails &>(
        &v29,
        &v24,
        (struct IShellItemArray **)((char *)this
                                  + (-(__int64)(*((_QWORD *)this + 141) != 0LL) & 0xFFFFFFFFFFFFFFF8uLL)
                                  + 1136),
        (__int64)pwszDst);
      wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v37,
        1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v32);
      goto LABEL_41;
    }
    if ( (a3 & 0x20) != 0 )
    {
      pszSrc = "properties";
    }
    else if ( (a3 & 0x10) != 0 )
    {
      pszSrc = "opennewtab";
    }
    else
    {
      v9 = 2;
      ExplorerFlag |= 1u;
      if ( (a3 & 4) != 0 )
      {
        ExplorerFlag |= 4u;
      }
    }
  }
  v11 = v9 | 4;
  if ( !pszSrc )
  {
    v11 = v9;
  }
  v23 = v11;
  if ( pszSrc || CDefView::IsSafeToDefaultVerb(this) && (int)CDefView::_FireEvent(this, 203, 0LL) >= 0 )
  {
    if ( SHAnsiToUnicode(pszSrc, pwszDst, 64) || (Items = ResultFromKnownLastError(), Items >= 0) )
    {
      CDefView::_OnDelayedSelectionChange((HWND *)this);
      Items = CDefView::_GetItems((void **)this, 1u, 0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v27);
      if ( Items >= 0 )
      {
        v32 = 0LL;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v32);
        CDefView::GetWorkingDirectory(this, (char **)v13);
        v30 = 0LL;
        v29 = 4;
        v31 = 0;
        Items = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
                  (__int64 *)&v30,
                  &v31,
                  &v29);
        if ( Items >= 0 )
        {
          (*(void (__fastcall **)(char *, CDefView *))(*(_QWORD *)v30 + 24LL))(v30, this);
          v14 = (IUnknown *)(v30 + 40);
          if ( !v30 )
          {
            v14 = 0LL;
          }
          TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
            &v24,
            (IUnknown *)v7,
            v14,
            (struct IUnknown *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)));
          v15 = ((a3 & 8) << 27) | 0x10000000;
          if ( (a3 & 4) == 0 )
          {
            v15 = (a3 & 8) << 27;
          }
          v16 = (IUnknown *)(v30 + 40);
          if ( !v30 )
          {
            v16 = 0LL;
          }
          Items = SHInvokeCommandOnBackgroundThread(
                    *((IStream **)this + 86),
                    v16,
                    (IUnknown *)v27,
                    v15,
                    ExplorerFlag,
                    (const WCHAR *)((unsigned __int64)pwszDst & -(__int64)(pwszDst[0] != 0)),
                    (const WCHAR *)v32);
          if ( Items >= 0
            && (int)IShellItemArray_GetEstimatedCount(v27, &v31) >= 0
            && v31
            && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v27->lpVtbl->GetItemAt)(
                 v27,
                 0LL,
                 &v28) >= 0 )
          {
            if ( v31 == 1 )
            {
              v17 = *((_QWORD *)this + 113);
              if ( v17 )
              {
                (*(void (__fastcall **)(__int64, __int64, WCHAR *, struct IShellItem *))(*(_QWORD *)v17 + 24LL))(
                  v17,
                  108LL,
                  pwszDst,
                  v28);
              }
            }
            v29 = -1;
            v26[0] = this;
            v26[1] = &v35;
            v26[2] = v28;
            v26[3] = &v29;
            lambda_7bf2cb3654aabaa9a959f27402b17031_::operator()((__int64)v26);
            FileActionMetadata::FileActionMetadata((__int64)v34);
            FileActionMetadata::SetShellItems((FileActionMetadata *)v34, v27, v18, v19);
            FileActionMetadata::SetActionName((FileActionMetadata *)v34, v20);
            v21 = FileExplorerSessionWatcher::RecordEventThroughSite(*((IUnknown **)this + 18), 5u, (__int64)v34);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3402LL,
                (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                (const char *)(unsigned int)v21);
            }
            FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
              (__int64)v38,
              v23,
              (char *)pwszDst);
            v25 = v24;
            v23 = 35;
            FileExplorerTelemetry::ActionSourceWithShellItemAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,IShellItem * &,FileExplorerTelemetry::DefViewInvokeActionDetails &,int &>(
              &v23,
              &v25,
              &v28,
              (__int64)v38,
              (unsigned int *)&v29);
            ((void (__fastcall *)(struct IShellItem *))v28->lpVtbl->Release)(v28);
            FileActionMetadata::~FileActionMetadata((FileActionMetadata *)v34);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
        }
        ((void (__fastcall *)(struct IShellItemArray *))v27->lpVtbl->Release)(v27);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
      }
    }
  }
  else
  {
    Items = -2147024891;
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v37,
    Items);
  v10 = Items;
LABEL_41:
  FileExplorerTelemetry::DefViewInvoke::~DefViewInvoke(v37);
  Microsoft::WRL::ComPtr<TelemetryCorrelationVectorServiceProvider>::~ComPtr<TelemetryCorrelationVectorServiceProvider>(&v33);
  return v10;
}
