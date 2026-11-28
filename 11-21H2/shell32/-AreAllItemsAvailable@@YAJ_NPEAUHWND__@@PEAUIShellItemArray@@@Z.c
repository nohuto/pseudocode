/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800A4FA0
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x1800A4F90 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800A5108 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800A5508 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180116D04 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??$Start@$$V@AreAllItemsAvailable@FileExplorerTelemetry@@SA?AV01@XZ @ 0x18011C310 (--$Start@$$V@AreAllItemsAvailable@FileExplorerTelemetry@@SA-AV01@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1801F9690 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801FA438 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18021F7C4 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_18021F7C4.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802451E0 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_1802451E0.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180391BC0 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ @ 0x180391DA4 (--1ItemsUnavailableDialog@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x1803922A4 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x180393798 (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x180393844 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3)
{
  int v6; // eax
  bool v7; // dl
  unsigned int v8; // esi
  int UnavailableCloudFileItems; // eax
  struct IShellItemArray *v10; // rcx
  char v11; // bl
  LPVOID v12; // rcx
  int v14; // eax
  unsigned int v15; // r14d
  struct IShellItemArray *v16; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int StorageProviderDisplayName; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, _QWORD, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // r8
  bool v25; // bl
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  void *v29; // rbx
  void *v30; // rbx
  HANDLE ProcessHeap; // rax
  void *v32; // rbx
  HANDLE v33; // rax
  __int64 *v34; // rax
  bool v35; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v36; // [rsp+24h] [rbp-DCh] BYREF
  int v37; // [rsp+28h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v38; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-C8h] BYREF
  HWND v40; // [rsp+40h] [rbp-C0h]
  unsigned int v41; // [rsp+48h] [rbp-B8h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  unsigned int v44; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItemArray *v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  __int64 v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  _BYTE v53[8]; // [rsp+A8h] [rbp-58h] BYREF
  void **v54; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v55[24]; // [rsp+B8h] [rbp-48h] BYREF
  int v56; // [rsp+D0h] [rbp-30h]
  _DWORD *v57; // [rsp+E0h] [rbp-20h]
  int v58; // [rsp+E8h] [rbp-18h]
  _BYTE v59[48]; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID v60; // [rsp+120h] [rbp+20h]
  char v61; // [rsp+128h] [rbp+28h]
  LPVOID lpMem[3]; // [rsp+1D0h] [rbp+D0h]
  void *v63; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v64[40]; // [rsp+1F0h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  FileExplorerTelemetry::AreAllItemsAvailable::Start<>((FileExplorerTelemetry::AreAllItemsAvailable *)&v54);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v53);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30C,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  v45 = 0LL;
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, v7, (enum ItemUnavailabilityReason *)&v36, &v45);
  v8 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x310,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems);
    goto LABEL_5;
  }
  if ( !v45 )
  {
LABEL_4:
    FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v54, v36, 0LL);
    v8 = 0;
    goto LABEL_5;
  }
  v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v45->lpVtbl->GetCount)(v45, &v44);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x314,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_4;
  }
  if ( !v44 )
    goto LABEL_4;
  v8 = -2144927678;
  v15 = v36;
  if ( a2 || a1 )
  {
    v46 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v16 = v45;
    GetItemAt = v45->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
    StorageProviderDisplayName = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(
                                   v16,
                                   0LL,
                                   &v46);
    v19 = retaddr;
    if ( StorageProviderDisplayName >= 0 )
    {
      v21 = v46;
      v22 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v46 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v50);
      v51 = -1LL;
      v52 = -1LL;
      StorageProviderDisplayName = v22(v21, 0LL, &v50);
      v19 = retaddr;
      if ( StorageProviderDisplayName >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v47);
        v48 = -1LL;
        v49 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v46, &v47);
        v19 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v64);
          v64[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v64);
          v39 = v44;
          v40 = a2;
          v41 = v15;
          v42 = v47;
          v43 = v50;
          v35 = 0;
          v23 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v39, &v35);
          v25 = v35;
          if ( v23 >= 0 )
          {
            if ( v35 )
            {
              if ( (v15 & 0x40) == 0 )
              {
                v26 = FECommon_PerformCloudFilePinAction(a2, v45, 1LL);
                if ( v26 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x32E,
                    (int)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v26);
              }
              if ( (v15 & 4) != 0 )
                v8 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x329,
              (int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v23);
          }
          LOBYTE(v24) = v25;
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v64, v15, v24, v44);
          CloudFilesTelemetry::ItemsUnavailableDialog::~ItemsUnavailableDialog((CloudFilesTelemetry::ItemsUnavailableDialog *)v64);
          goto LABEL_41;
        }
        v20 = 801LL;
      }
      else
      {
        v20 = 800LL;
      }
    }
    else
    {
      v20 = 799LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v19,
      (void *)v20,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)StorageProviderDisplayName);
LABEL_41:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v47);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v50);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v46);
  }
  FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v54, v15, v8);
LABEL_5:
  v10 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
  }
LABEL_7:
  v54 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  v11 = 1;
  if ( !v63 )
    goto LABEL_8;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v54,
    &v38);
  if ( !v63 || *(_DWORD *)v63 != 1 )
  {
    v11 = 0;
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v63);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v38);
  if ( v11 )
  {
LABEL_8:
    if ( *v57 == 1 )
    {
      v27 = v57[22];
      v37 = v27;
      v28 = 2147942974LL;
      if ( v27 < 0 )
        v28 = (unsigned int)v27;
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v57,
        v28,
        &v37);
      ((void (__fastcall *)(void ***))v54[1])(&v54);
    }
  }
  if ( v63 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)v63) )
    {
      v29 = v63;
      if ( v63 )
      {
        wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v63 + 8);
        operator delete(v29, 0x108uLL);
      }
    }
    v63 = 0LL;
  }
  v12 = lpMem[0];
  if ( lpMem[0] )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem[0], 0xFFFFFFFF) == 1 )
    {
      v30 = lpMem[0];
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v30);
    }
    *(_OWORD *)lpMem = 0LL;
  }
  if ( v61 )
  {
    v32 = v60;
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
    v61 = 0;
  }
  v60 = 0LL;
  if ( v58 == 1 )
  {
    v58 = 2;
    v34 = wil::details::static_lazy<FileExplorerLogging>::get(
            (__int64)v12,
            _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<35184372088832,5>(v34[1], v59);
  }
  v58 = 3;
  if ( v56 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v55);
  return v8;
}
