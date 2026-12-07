/*
 * XREFs of ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 * Callers:
 *     SHELL32_AreAllItemsAvailable
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$Start@$$V@AreAllItemsAvailable@FileExplorerTelemetry@@SA?AV01@XZ
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ
 *     ?Stop@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXW4ItemUnavailabilityReason@@J@Z
 *     ?Stop@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXW4ItemUnavailabilityReason@@_NI@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall AreAllItemsAvailable(
        char a1,
        __int64 a2,
        struct IShellItemArray *a3,
        struct IAssociationElement *a4)
{
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // esi
  int UnavailableCloudFileItems; // eax
  unsigned int v12; // ebx
  struct IShellItemArray *v13; // rcx
  char v14; // bl
  volatile signed __int32 *v15; // rdx
  PSRWLOCK v16; // rcx
  int v18; // eax
  unsigned int v19; // r12d
  int v20; // r13d
  struct IShellItemArray *v21; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int v23; // eax
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64 *); // rdi
  int v26; // eax
  int StorageProviderDisplayName; // eax
  int v28; // eax
  unsigned __int8 v29; // bl
  int v30; // eax
  int Ptr; // eax
  int v32; // edx
  void *v33; // rbx
  void *v34; // rbx
  HANDLE ProcessHeap; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  __int64 *v38; // rax
  bool v39; // [rsp+30h] [rbp-D0h] BYREF
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  int v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  int v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItemArray *v48; // [rsp+70h] [rbp-90h] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int64 v52; // [rsp+90h] [rbp-70h]
  __int64 v53; // [rsp+98h] [rbp-68h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  _BYTE v56[16]; // [rsp+B0h] [rbp-50h] BYREF
  void **v57; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v58[24]; // [rsp+C8h] [rbp-38h] BYREF
  int v59; // [rsp+E0h] [rbp-20h]
  RTL_SRWLOCK *v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+F8h] [rbp-8h]
  _BYTE v62[48]; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v63; // [rsp+130h] [rbp+30h]
  char v64; // [rsp+138h] [rbp+38h]
  LPVOID lpMem[3]; // [rsp+1E0h] [rbp+E0h]
  void *v66; // [rsp+1F8h] [rbp+F8h] BYREF
  volatile signed __int32 *v67[40]; // [rsp+200h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  FileExplorerTelemetry::AreAllItemsAvailable::Start<>((FileExplorerTelemetry::AreAllItemsAvailable *)&v57);
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, _BYTE *))a3->lpVtbl->GetCount)(a3, v56);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      793LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8);
    v57 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v57);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v57);
    return v10;
  }
  v48 = 0LL;
  UnavailableCloudFileItems = GetUnavailableCloudFileItems(a3, a4, v9, (enum ItemUnavailabilityReason *)&v40, &v48);
  v12 = UnavailableCloudFileItems;
  if ( UnavailableCloudFileItems < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      797LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)UnavailableCloudFileItems);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v48);
    v57 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v57);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v57);
    return v12;
  }
  if ( !v48 )
  {
    goto LABEL_4;
  }
  v18 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v48->lpVtbl->GetCount)(v48, &v49);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      801LL,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v18);
LABEL_4:
    FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)&v57, v40, 0);
    v13 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      ((void (__fastcall *)(struct IShellItemArray *))v13->lpVtbl->Release)(v13);
    }
    v57 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
    v14 = 1;
    v15 = (volatile signed __int32 *)v66;
    if ( !v66 )
    {
      goto LABEL_7;
    }
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)&v57,
      &SRWLock);
    v15 = (volatile signed __int32 *)v66;
    if ( !v66 || *(_DWORD *)v66 != 1 )
    {
      v14 = 0;
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)&v66);
      v15 = (volatile signed __int32 *)v66;
    }
    v16 = SRWLock;
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      v15 = (volatile signed __int32 *)v66;
    }
    if ( v14 )
    {
LABEL_7:
      v16 = v60;
      if ( LODWORD(v60->Ptr) == 1 )
      {
        Ptr = (int)v60[11].Ptr;
        LODWORD(v47) = Ptr;
        v32 = -2147024322;
        if ( Ptr < 0 )
        {
          v32 = Ptr;
        }
        wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v60,
          v32,
          (int *)&v47);
        ((void (__fastcall *)(void ***))v57[1])(&v57);
        v15 = (volatile signed __int32 *)v66;
      }
    }
    if ( v15 )
    {
      if ( _InterlockedExchangeAdd(v15, 0xFFFFFFFF) == 1 )
      {
        v33 = v66;
        if ( v66 )
        {
          wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v66 + 8);
          operator delete(v33);
        }
      }
      v66 = 0LL;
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
    if ( v64 )
    {
      v36 = v63;
      v37 = GetProcessHeap();
      HeapFree(v37, 0, v36);
      v64 = 0;
    }
    v63 = 0LL;
    if ( v61 == 1 )
    {
      v61 = 2;
      v38 = wil::details::static_lazy<FileExplorerLogging>::get(
              (__int64)v16,
              _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      _tlgWriteActivityAutoStop<35184372088832,5>((_DWORD *)v38[1], (__int64)v62);
    }
    v61 = 3;
    if ( v59 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v58);
    }
    return 0LL;
  }
  if ( !v49 )
  {
    goto LABEL_4;
  }
  v19 = -2144927678;
  v20 = v40;
  if ( a2 || a1 )
  {
    v47 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v21 = v48;
    GetItemAt = v48->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
    v23 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(v21, 0LL, &v47);
    if ( v23 >= 0 )
    {
      v24 = v47;
      v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v47 + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
      v54 = -1LL;
      v55 = -1LL;
      v26 = v25(v24, 0LL, &v53);
      if ( v26 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
        v51 = -1LL;
        v52 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v47, (__int64)&v50);
        if ( StorageProviderDisplayName >= 0 )
        {
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
            (struct wil::details::IFailureCallback *)v67,
            (__int64)"ItemsUnavailableDialog");
          v67[0] = (volatile signed __int32 *)&CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          CloudFilesTelemetry::ItemsUnavailableDialog::StartActivity((CloudFilesTelemetry::ItemsUnavailableDialog *)v67);
          v42 = v49;
          v43 = a2;
          v44 = v20;
          v45 = v50;
          v46 = v53;
          v39 = 0;
          v28 = ItemsUnavailableDialog::DoDisplayDialogSync((ItemsUnavailableDialog *)&v42, &v39);
          v29 = v39;
          if ( v28 >= 0 )
          {
            if ( v39 )
            {
              if ( (v20 & 0x40) == 0 )
              {
                v30 = FECommon_PerformCloudFilePinAction(a2, (__int64)v48, 1LL);
                if ( v30 < 0 )
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    827LL,
                    (__int64)"shell\\shell32\\itemhelp.cpp",
                    (const char *)(unsigned int)v30);
                }
              }
              if ( (v20 & 4) != 0 )
              {
                v19 = 0;
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              822LL,
              (__int64)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v28);
          }
          CloudFilesTelemetry::ItemsUnavailableDialog::Stop((__int64)v67, v20, v29, v49);
          v67[0] = (volatile signed __int32 *)&CloudFilesTelemetry::ItemsUnavailableDialog::`vftable';
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v67);
          wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v67);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            814LL,
            (__int64)"shell\\shell32\\itemhelp.cpp",
            (const char *)(unsigned int)StorageProviderDisplayName);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          813LL,
          (__int64)"shell\\shell32\\itemhelp.cpp",
          (const char *)(unsigned int)v26);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        812LL,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v53);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v47);
  }
  FileExplorerTelemetry::AreAllItemsAvailable::Stop((__int64)&v57, v20, v19);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v48);
  v57 = &FileExplorerTelemetry::AreAllItemsAvailable::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v57);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v57);
  return v19;
}
