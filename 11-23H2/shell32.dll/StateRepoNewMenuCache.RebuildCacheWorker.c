/*
 * XREFs of ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall StateRepoNewMenuCache::RebuildCacheWorker(StateRepoNewMenuCache *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // edi
  int v16; // eax
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v17; // rcx
  int v18; // eax
  void *v19; // rdx
  void *v21; // rdx
  __int64 v22; // rdx
  void *v23; // rdx
  void *v24; // rdx
  wil::details *v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v30[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v32[40]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER v33; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v34; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ShellNew_CentennialCacheGeneration");
  v32[0] = (volatile signed __int32 *)&FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::`vftable';
  FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::StartActivity((FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)v32);
  v2 = StateRepoNewMenuCache::Initialize((RTL_SRWLOCK *)this, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      550LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_21;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v25[1] = (StateRepoNewMenuCache *)((char *)this + 32);
  wil::details::ResetEvent(*((wil::details **)this + 5), v4);
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    (_QWORD *)this + 5,
    v25,
    v5,
    v6);
  FreeNewMenuEntries(this);
  v8 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   v7,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v8,
      (unsigned __int8 *)dword_18075F8A0,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v33);
  }
  v27 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v33,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v34,
         &v27);
  v3 = v9;
  if ( v9 == -2147221164 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(
      v25,
      v21);
LABEL_18:
    if ( this != (StateRepoNewMenuCache *)-32LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    v3 = 0;
    goto LABEL_21;
  }
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      566LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_28;
  }
  v26 = 0LL;
  v10 = v27;
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 296LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  v12 = v11(v10, 0LL, &v26);
  v3 = v12;
  if ( v12 < 0 )
  {
    v22 = 570LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12);
LABEL_27:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
LABEL_28:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(
      v25,
      v23);
    if ( this != (StateRepoNewMenuCache *)-32LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    goto LABEL_21;
  }
  v28 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v28);
  v3 = v12;
  if ( v12 < 0 )
  {
    v22 = 573LL;
    goto LABEL_26;
  }
  v30[0] = 0;
  v30[2] = 0;
  v31 = 0LL;
  v30[1] = 31;
  v13 = 0;
  if ( !v28 )
  {
LABEL_15:
    v18 = StateRepoNewMenuCache::CacheNewMenuEntries((__int64)this, (__int64)v30);
    v3 = v18;
    if ( v18 >= 0 )
    {
      FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::Stop(
        (FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)v32,
        v30[0]);
      CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>((__int64)v30);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
      if ( v25[0] )
      {
        wil::details::SetEvent(v25[0], v19);
      }
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      586LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v18);
    CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>((__int64)v30);
    goto LABEL_27;
  }
  while ( 1 )
  {
    v29 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::StateRepository::IFileTypeAssociation **))(*(_QWORD *)v26 + 48LL))(
            v26,
            v13,
            &v29);
    v15 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v16 = StateRepoNewMenuCache::LookupShellNewExtensions(this, (__int64)v30, v29);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        583LL,
        (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v16);
    }
    v17 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IFileTypeAssociation *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( ++v13 >= v28 )
    {
      goto LABEL_15;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    580LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
  CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>((__int64)v30);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
  __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(
    v25,
    v24);
  if ( this != (StateRepoNewMenuCache *)-32LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  }
  v3 = v15;
LABEL_21:
  FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::~ShellNew_CentennialCacheGeneration(v32);
  return v3;
}
