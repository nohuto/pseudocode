/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x1800A07D0
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x1800A07C0 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x1800A0940 (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z @ 0x1800A1278 (-Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800B3498 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180110674 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??$Start@$$V@AreAllItemsAvailable@FileExplorerTelemetry@@SA?AV01@XZ @ 0x18011EBD0 (--$Start@$$V@AreAllItemsAvailable@FileExplorerTelemetry@@SA-AV01@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18019EF00 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A6F48 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A6F82 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1801A6F82.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801A8C9E (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_1801A8C9E.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18025AB00 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EB9D8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180411E98 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180411F40 (--1-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804124DC (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412590 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ @ 0x180413C88 (-StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ.c)
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z @ 0x180413D34 (-Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall AreAllItemsAvailable(char a1, HWND a2, struct IShellItemArray *a3, struct IAssociationElement *a4)
{
  int v8; // eax
  bool v9; // r8
  unsigned int v10; // esi
  int UnavailableCloudFileItems; // eax
  unsigned int v12; // ebx
  struct IShellItemArray *v13; // rcx
  char v14; // bl
  volatile signed __int32 *v15; // rdx
  PSRWLOCK v16; // rcx
  int v18; // eax
  unsigned int v19; // r12d
  unsigned int v20; // r13d
  struct IShellItemArray *v21; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64 *); // rdi
  int v26; // eax
  int StorageProviderDisplayName; // eax
  int v28; // eax
  bool v29; // bl
  int v30; // eax
  int Ptr; // eax
  __int64 v32; // rdx
  void *v33; // rbx
  void *v34; // rbx
  HANDLE ProcessHeap; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  __int64 v38; // rax
  int v39; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+20h] [rbp-E0h]
  bool v41; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v42; // [rsp+34h] [rbp-CCh] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v44; // [rsp+40h] [rbp-C0h] BYREF
  HWND v45; // [rsp+48h] [rbp-B8h]
  unsigned int v46; // [rsp+50h] [rbp-B0h]
  __int64 v47; // [rsp+58h] [rbp-A8h]
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItemArray *v50; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h]
  __int64 v54; // [rsp+90h] [rbp-70h]
  __int64 v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h]
  __int64 v57; // [rsp+A8h] [rbp-58h]
  _BYTE v58[16]; // [rsp+B0h] [rbp-50h] BYREF
  void **v59; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v60[24]; // [rsp+C8h] [rbp-38h] BYREF
  int v61; // [rsp+E0h] [rbp-20h]
  RTL_SRWLOCK *v62; // [rsp+F0h] [rbp-10h]
  int v63; // [rsp+F8h] [rbp-8h]
  _BYTE v64[48]; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v65; // [rsp+130h] [rbp+30h]
  char v66; // [rsp+138h] [rbp+38h]
  LPVOID lpMem[3]; // [rsp+1E0h] [rbp+E0h]
  void *v68; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v69[40]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  FileExplorerTelemetry::AreAllItemsAvailable::Start<>((FileExplorerTelemetry::AreAllItemsAvailable *)&v59);
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v58);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x319,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8,
      v39);
    v59 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v59);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v59);
    return v10;
  }
  v50 = 0LL;
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, a4, v9, (enum ItemUnavailabilityReason *)&v42, &v50);
  v12 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31D,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems,
      v40);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v50);
    v59 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v59);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v59);
    return v12;
  }
  if ( !v50 )
    goto LABEL_4;
  v18 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v50->lpVtbl->GetCount)(v50, &v51);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x321,
      (unsigned int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v18,
      v40);
LABEL_4:
    FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v59, v42, 0LL);
    v13 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v13->lpVtbl->Release)(v13);
    }
    v59 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    v14 = 1;
    v15 = (volatile signed __int32 *)v68;
    if ( !v68 )
      goto LABEL_7;
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      &v59,
      &SRWLock);
    v15 = (volatile signed __int32 *)v68;
    if ( !v68 || *(_DWORD *)v68 != 1 )
    {
      v14 = 0;
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v68);
      v15 = (volatile signed __int32 *)v68;
    }
    v16 = SRWLock;
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      v15 = (volatile signed __int32 *)v68;
    }
    if ( v14 )
    {
LABEL_7:
      v16 = v62;
      if ( LODWORD(v62->Ptr) == 1 )
      {
        Ptr = (int)v62[11].Ptr;
        LODWORD(v49) = Ptr;
        v32 = 2147942974LL;
        if ( Ptr < 0 )
          v32 = (unsigned int)Ptr;
        wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v62,
          v32,
          &v49);
        ((void (__fastcall *)(void ***))v59[1])(&v59);
        v15 = (volatile signed __int32 *)v68;
      }
    }
    if ( v15 )
    {
      if ( _InterlockedExchangeAdd(v15, 0xFFFFFFFF) == 1 )
      {
        v33 = v68;
        if ( v68 )
        {
          wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v68 + 8);
          operator delete(v33, 0x108uLL);
        }
      }
      v68 = 0LL;
    }
    if ( lpMem[0] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem[0], 0xFFFFFFFF) == 1 )
      {
        v34 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v34);
      }
      *(_OWORD *)lpMem = 0LL;
    }
    if ( v66 )
    {
      v36 = v65;
      v37 = GetProcessHeap();
      HeapFree(v37, 0, v36);
      v66 = 0;
    }
    v65 = 0LL;
    if ( v63 == 1 )
    {
      v63 = 2;
      v38 = wil::details::static_lazy<FileExplorerLogging>::get(
              v16,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      _tlgWriteActivityAutoStop<35184372088832,5>(*(_QWORD *)(v38 + 8), v64);
    }
    v63 = 3;
    if ( v61 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v60);
    return 0LL;
  }
  if ( !v51 )
    goto LABEL_4;
  v19 = -2144927678;
  v20 = v42;
  if ( a2 || a1 )
  {
    v49 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v21 = v50;
    GetItemAt = v50->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v49);
    v23 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(v21, 0LL, &v49);
    if ( v23 >= 0 )
    {
      v24 = v49;
      v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v49 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v55);
      v56 = -1LL;
      v57 = -1LL;
      v26 = v25(v24, 0LL, &v55);
      if ( v26 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v52);
        v53 = -1LL;
        v54 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v49, &v52);
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v69);
          v69[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v69);
          v44 = v51;
          v45 = a2;
          v46 = v20;
          v47 = v52;
          v48 = v55;
          v41 = 0;
          v28 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v44, &v41);
          v29 = v41;
          if ( v28 >= 0 )
          {
            if ( v41 )
            {
              if ( (v20 & 0x40) == 0 )
              {
                v30 = FECommon_PerformCloudFilePinAction(a2, v50, 1LL);
                if ( v30 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x33B,
                    (unsigned int)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v30,
                    v40);
              }
              if ( (v20 & 4) != 0 )
                v19 = 0;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x336,
              (unsigned int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v28,
              v40);
          }
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop(v69, v20, v29, v51);
          v69[0] = &CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v69);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(v69);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x32E,
            (unsigned int)"shell\\shell32\\itemhelp.cpp",
            (const char *)(unsigned int)StorageProviderDisplayName,
            v40);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x32D,
          (unsigned int)"shell\\shell32\\itemhelp.cpp",
          (const char *)(unsigned int)v26,
          v40);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x32C,
        (unsigned int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v23,
        v40);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v52);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v55);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v49);
  }
  FileExplorerTelemetry::AreAllItemsAvailable::Stop(&v59, v20, v19);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v50);
  v59 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v59);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&v59);
  return v19;
}
