/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900
 * Callers:
 *     AppXPreCreationExtension @ 0x1800085A0 (AppXPreCreationExtension.c)
 * Callees:
 *     GetStagedPackageOrigin @ 0x1800105D0 (GetStagedPackageOrigin.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180018698 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002D0F0 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18002D210 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x18002D294 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18002D360 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x18002D70C (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18002D774 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??0?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18002DBD8 (--0-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ??1AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAA@XZ @ 0x18002DC7C (--1AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAA@XZ.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x18002DE3C (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?SetStopResult@?$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18002DF30 (-SetStopResult@-$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x18003036C (-get@-$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProv.c)
 *     ?LockExclusive@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003123C (-LockExclusive@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     GetCurrentThreadId @ 0x180048A70 (GetCurrentThreadId.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CreateEventW @ 0x180062180 (CreateEventW.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18008118C (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008123C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsAppxValidatePackagesPresent @ 0x1800BA568 (IsAppxValidatePackagesPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x180135E4C (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *a1)
{
  const unsigned __int16 *v2; // rdx
  const WCHAR *v3; // rcx
  PVOID *v4; // rbx
  unsigned __int16 *v5; // r12
  _QWORD *v6; // rdi
  struct _SINGLE_LIST_ENTRY *v7; // r15
  LONG StagedPackageOrigin; // eax
  unsigned int *v9; // r8
  int v10; // esi
  unsigned int v11; // edx
  char v12; // di
  __int64 v13; // rcx
  const unsigned __int16 *v15; // rcx
  int IsPackageStageInPlaceFromSRCache; // eax
  int WindowsPplTrustLabelSid; // eax
  int WindowsAppsLocation; // eax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  HANDLE EventW; // rax
  signed int LastError; // eax
  PSID v23; // rax
  NTSTATUS v24; // eax
  _TP_WORK *v25; // rcx
  _DWORD *v26; // rdi
  __int64 v27; // r9
  bool v28[4]; // [rsp+48h] [rbp-C0h] BYREF
  PackageOrigin origin; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v30[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct ZuneMusicRepairer *v31; // [rsp+58h] [rbp-B0h] BYREF
  struct _SINGLE_LIST_ENTRY *v32; // [rsp+60h] [rbp-A8h] BYREF
  PTP_WORK Work; // [rsp+68h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v35; // [rsp+78h] [rbp-90h] BYREF
  PVOID Context; // [rsp+80h] [rbp-88h] BYREF
  void **v37; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v38[24]; // [rsp+90h] [rbp-78h] BYREF
  int v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)a1 + 3));
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v37);
  v2 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  v37 = &ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable';
  ProcessCreationTraceProvider::AppxIntegrityCheck::StartActivity(
    (ProcessCreationTraceProvider::AppxIntegrityCheck *)&v37,
    v2);
  v3 = (const WCHAR *)*((_QWORD *)a1 + 3);
  v4 = 0LL;
  v35 = 0LL;
  v31 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  Sid = 0LL;
  v7 = 0LL;
  v32 = 0LL;
  Work = 0LL;
  v30[0] = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v3, &origin);
  v10 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v10 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v10 < 0 )
  {
    v19 = 837LL;
LABEL_51:
    v20 = (unsigned int)v10;
    goto LABEL_52;
  }
  if ( origin != PackageOrigin_Store
    && !AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, *((ARI::Internal **)a1 + 3), v9) )
  {
    goto LABEL_7;
  }
  v15 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  v28[0] = 0;
  IsPackageStageInPlaceFromSRCache = AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(v15, v28);
  if ( IsPackageStageInPlaceFromSRCache < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeGetIsPackageStageInPlaceFailed,
      *((const unsigned __int16 **)a1 + 3),
      IsPackageStageInPlaceFromSRCache);
  }
  else if ( v28[0] )
  {
    goto LABEL_7;
  }
  WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
  v10 = WindowsPplTrustLabelSid;
  if ( WindowsPplTrustLabelSid < 0 )
  {
    v20 = (unsigned int)WindowsPplTrustLabelSid;
    v19 = 860LL;
LABEL_52:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v20);
    goto LABEL_7;
  }
  WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation((BYTE **)&v35);
  v10 = WindowsAppsLocation;
  if ( WindowsAppsLocation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35D,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)WindowsAppsLocation);
    v5 = v35;
    goto LABEL_7;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityDependencyGraphCheckStart,
    *((const unsigned __int16 **)a1 + 3));
  v5 = v35;
  v10 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(a1, 1, v35, Sid, &v32, v30, &v31);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityDependencyGraphCheckStop,
    *((const unsigned __int16 **)a1 + 3),
    v10);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x369,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v10);
LABEL_38:
    v7 = v32;
    v4 = (PVOID *)v31;
    goto LABEL_7;
  }
  v7 = v32;
  v4 = (PVOID *)v31;
  if ( !v32->Next && !v31 )
    goto LABEL_7;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)a1 + 4) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    if ( v10 >= 0 )
      goto LABEL_7;
    v19 = 881LL;
    goto LABEL_51;
  }
  Context = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x38, &Context);
  v6 = Context;
  if ( !Context )
  {
    v6 = 0LL;
    v10 = -2147024882;
    v19 = 890LL;
    goto LABEL_51;
  }
  v23 = Sid;
  *((_QWORD *)Context + 6) = v4;
  v6[3] = v23;
  v4 = 0LL;
  *((_DWORD *)v6 + 10) = v30[0];
  v31 = 0LL;
  v6[1] = v5;
  v6[2] = a1;
  v6[4] = v7;
  v24 = TpAllocWork(&Work, AppIntegrityExtensions::ValidationThreadPoolCallback, v6, 0LL);
  v25 = Work;
  if ( v24 < 0 )
    v25 = 0LL;
  Work = v25;
  if ( v25 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 12);
    TpPostWork(Work);
    v5 = v35;
    goto LABEL_38;
  }
  v10 = v24 | 0x10000000;
  if ( v24 < 0 )
  {
    v19 = 900LL;
    goto LABEL_51;
  }
LABEL_7:
  if ( Work )
  {
    Sid = 0LL;
  }
  else
  {
    if ( v7 )
    {
      ReservedForLocalUse::PackageListEntry::ClearPackageList(v7);
      Common::GlobalHeap::Free(v7);
    }
    if ( v5 )
      Common::GlobalHeap::Free(v5);
    if ( v6 )
      AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(v6, v11);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)a1 + 3),
    v10);
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    &v37,
    &Context);
  v12 = wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProcessCreationTraceProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v40,
          (unsigned int)v10,
          &v31);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&Context);
  if ( v12 )
  {
    ((void (__fastcall *)(void ***))v37[1])(&v37);
  }
  else
  {
    v26 = *(_DWORD **)(wil::details::static_lazy<ProcessCreationTraceProvider>::get(
                         v13,
                         _lambda_748a8e5a7e823f3a8a7df59a8f7b9957_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v26 > 5u )
    {
      v30[0] = GetCurrentThreadId();
      origin = v10;
      v32 = (struct _SINGLE_LIST_ENTRY *)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v26,
        byte_180302B28,
        (const GUID *)(v40 + 8),
        v27,
        (__int64)&v32,
        (__int64)&origin,
        (__int64)v30);
    }
  }
  if ( v39 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v38);
  if ( v4 )
  {
    Common::GlobalHeap::Free(*v4);
    Common::GlobalHeap::Free(v4);
  }
  if ( Sid )
    RtlFreeSid(Sid);
  ProcessCreationTraceProvider::AppxIntegrityCheck::~AppxIntegrityCheck((ProcessCreationTraceProvider::AppxIntegrityCheck *)&v37);
  return (unsigned int)v10;
}
