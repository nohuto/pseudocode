/*
 * XREFs of ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18000A214
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180042370 (-Run@-$CTaskWrapper@V_lambda_6b05b266a64cab3589f1350d834df7c3_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18000A510 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x180056524 (--1-$CStringHashTable@PEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z @ 0x18005D350 (-Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z.c)
 *     ??1ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x18005D4D8 (--1ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x18005D504 (-StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z @ 0x18005D5AC (-Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180063510 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x1800659F4 (-CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewMe.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18006C8CC (--$GetActivationFactory@V-$ComPtr@UIFileTypeAssociationStatics@StateRepository@Internal@Windows@.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006C910 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008E75C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_18008E75C.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BEC88 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180120F80 (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1805039E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@Y.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall StateRepoNewMenuCache::RebuildCacheWorker(StateRepoNewMenuCache *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  void *v17; // rdx
  __int64 v19; // rdx
  ULONG v20; // [rsp+20h] [rbp-E0h]
  wil::details *v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-90h]
  _QWORD v28[40]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v30; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
  v28[0] = &FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::`vftable';
  FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::StartActivity((FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)v28);
  v2 = StateRepoNewMenuCache::Initialize(this, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x226,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v2,
      v20);
    goto LABEL_21;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v21[1] = (StateRepoNewMenuCache *)((char *)this + 32);
  wil::details::ResetEvent(*((wil::details **)this + 5), v4);
  _SetEvent_scope_exit___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_XZ(
    (char *)this + 40,
    v21);
  FreeNewMenuEntries(this);
  v6 = *(_DWORD **)(wil::details::static_lazy<FileExplorerLogging>::get(
                      v5,
                      _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v6 > 5u )
    tlgWriteTransfer_EtwEventWriteTransfer(
      (int)v6,
      (int)&dword_18075F002,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  v23 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.FileTypeAssociation",
    0x35u,
    0x34u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IFileTypeAssociationStatics>>(
         v30,
         &v23);
  v3 = v7;
  if ( v7 == -2147221164 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(v21);
LABEL_18:
    if ( this != (StateRepoNewMenuCache *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    v3 = 0;
    goto LABEL_21;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x236,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v7,
      v20);
    goto LABEL_28;
  }
  v22 = 0LL;
  v8 = v23;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 296LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v10 = v9(v8, 0LL, &v22);
  v3 = v10;
  if ( v10 < 0 )
  {
    v19 = 570LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v10,
      v20);
LABEL_27:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_28:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(v21);
    if ( this != (StateRepoNewMenuCache *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    goto LABEL_21;
  }
  v24 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 56LL))(v22, &v24);
  v3 = v10;
  if ( v10 < 0 )
  {
    v19 = 573LL;
    goto LABEL_26;
  }
  v26[0] = 0;
  v26[2] = 0;
  v27 = 0LL;
  v26[1] = 31;
  v11 = 0;
  if ( !v24 )
  {
LABEL_15:
    v16 = StateRepoNewMenuCache::CacheNewMenuEntries(this, v26);
    v3 = v16;
    if ( v16 >= 0 )
    {
      FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::Stop(
        (FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)v28,
        v26[0]);
      CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(v26);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      if ( v21[0] )
        wil::details::SetEvent(v21[0], v17);
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24A,
      (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v16,
      v20);
    CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(v26);
    goto LABEL_27;
  }
  while ( 1 )
  {
    v25 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL))(v22, v11, &v25);
    v13 = v12;
    if ( v12 < 0 )
      break;
    v14 = StateRepoNewMenuCache::LookupShellNewExtensions(this, v26, v25);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x247,
        (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v14,
        v20);
    v15 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( ++v11 >= v24 )
      goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x244,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v12,
    v20);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::~CStringHashTable<NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>(v26);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  __1__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_SetEvent_details_wil__YAX0_ZU__integral_constant__K_00_wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__QEAA_XZ(v21);
  if ( this != (StateRepoNewMenuCache *)-32LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  v3 = v13;
LABEL_21:
  FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::~ShellNew_CentennialCacheGeneration((FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *)v28);
  return v3;
}
