/*
 * XREFs of ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180007C80 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 *     ??1AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAA@XZ @ 0x180009F0C (--1AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180009F68 (--0-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0Is.c)
 *     ?StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z @ 0x18000A1CC (-StartActivity@AppxIntegrityCheck@ProcessCreationTraceProvider@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000A4E0 (-Stop@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetStagedPackageOrigin @ 0x180017810 (GetStagedPackageOrigin.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateEventW @ 0x180043F80 (CreateEventW.c)
 *     ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x1800610B4 (-GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x1800831EC (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008329C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1800896E8 (-GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 *     ?GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z @ 0x18008A444 (-GetWindowsPplTrustLabelSid@TrustLabelAceHelpers@@SAJPEAPEAX@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18008B12C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsAppxValidatePackagesPresent @ 0x1800B53D8 (IsAppxValidatePackagesPresent.c)
 *     ?GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1800B8FF0 (-GetIsPackageMsixvcFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::AppxIntegrityCheck(struct _APPX_PROCESS_CONTEXT *a1)
{
  const unsigned __int16 *v3; // rdx
  const WCHAR *v4; // rcx
  unsigned __int16 *v5; // r15
  _DWORD *v6; // rdi
  struct _SINGLE_LIST_ENTRY *v7; // r14
  LONG StagedPackageOrigin; // eax
  int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // rcx
  int IsPackageStageInPlaceFromSRCache; // eax
  const unsigned __int16 *v13; // rcx
  int WindowsPplTrustLabelSid; // eax
  unsigned __int64 v15; // r9
  int WindowsAppsLocation; // eax
  HANDLE EventW; // rax
  signed int LastError; // eax
  NTSTATUS v19; // eax
  _TP_WORK *v20; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  bool v22; // [rsp+30h] [rbp-D0h] BYREF
  bool v23; // [rsp+31h] [rbp-CFh] BYREF
  PackageOrigin origin; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  PTP_WORK WorkReturn; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h] BYREF
  struct _SINGLE_LIST_ENTRY *v29; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Context; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v31[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( !(unsigned __int8)IsAppxValidatePackagesPresent() )
    return 2147942520LL;
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityProcessCreationStart,
    *((const unsigned __int16 **)a1 + 3));
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v3 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  v31[0] = &ProcessCreationTraceProvider::AppxIntegrityCheck::`vftable';
  ProcessCreationTraceProvider::AppxIntegrityCheck::StartActivity(
    (ProcessCreationTraceProvider::AppxIntegrityCheck *)v31,
    v3);
  v4 = (const WCHAR *)*((_QWORD *)a1 + 3);
  v5 = 0LL;
  v28 = 0LL;
  v6 = 0LL;
  Sid = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  WorkReturn = 0LL;
  v25 = 0;
  origin = PackageOrigin_Unknown;
  StagedPackageOrigin = GetStagedPackageOrigin(v4, &origin);
  v9 = StagedPackageOrigin;
  if ( StagedPackageOrigin > 0 )
    v9 = (unsigned __int16)StagedPackageOrigin | 0x80070000;
  if ( v9 < 0 )
  {
    v10 = 804LL;
LABEL_36:
    v15 = (unsigned int)v9;
    goto LABEL_37;
  }
  if ( origin != PackageOrigin_Store
    && !AppIntegrityExtensions::IsIntegrityCheckRequiredSideloadedApp(origin, *((const unsigned __int16 **)a1 + 3)) )
  {
    goto LABEL_38;
  }
  v11 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  v22 = 0;
  IsPackageStageInPlaceFromSRCache = AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(v11, &v22);
  if ( IsPackageStageInPlaceFromSRCache < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeGetIsPackageStageInPlaceFailed,
      *((const unsigned __int16 **)a1 + 3),
      IsPackageStageInPlaceFromSRCache);
  }
  else if ( v22 )
  {
    goto LABEL_38;
  }
  v13 = (const unsigned __int16 *)*((_QWORD *)a1 + 3);
  v23 = 0;
  if ( (int)AppIntegrityExtensions::GetIsPackageMsixvcFromSRCache(v13, &v23) >= 0 && v23 )
    goto LABEL_38;
  WindowsPplTrustLabelSid = TrustLabelAceHelpers::GetWindowsPplTrustLabelSid(&Sid);
  v9 = WindowsPplTrustLabelSid;
  if ( WindowsPplTrustLabelSid < 0 )
  {
    v15 = (unsigned int)WindowsPplTrustLabelSid;
    v10 = 838LL;
LABEL_37:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v15,
      v21);
    goto LABEL_38;
  }
  WindowsAppsLocation = AppIntegrityExtensions::GetWindowsAppsLocation(&v28);
  v9 = WindowsAppsLocation;
  if ( WindowsAppsLocation < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x347,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)WindowsAppsLocation,
      v21);
    v5 = v28;
    goto LABEL_38;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppIntegrityDependencyGraphCheckStart,
    *((const unsigned __int16 **)a1 + 3));
  v5 = v28;
  v9 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(a1, 1, v28, Sid, &v29, &v25);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityDependencyGraphCheckStop,
    *((const unsigned __int16 **)a1 + 3),
    v9);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x352,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v9,
      v21);
LABEL_21:
    v7 = v29;
    goto LABEL_38;
  }
  v7 = v29;
  if ( !v29->Next )
    goto LABEL_38;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)a1 + 4) = EventW;
  if ( !EventW )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      v9 = (unsigned __int16)LastError | 0x80070000;
    if ( v9 >= 0 )
      goto LABEL_38;
    v10 = 858LL;
    goto LABEL_36;
  }
  Context = 0LL;
  Common::GlobalHeap::Alloc(0x30uLL, &Context);
  v6 = Context;
  if ( !Context )
  {
    v6 = 0LL;
    v9 = -2147024882;
    v10 = 866LL;
    goto LABEL_36;
  }
  *((_QWORD *)Context + 3) = Sid;
  v6[10] = v25;
  *((_QWORD *)v6 + 1) = v5;
  *((_QWORD *)v6 + 2) = a1;
  *((_QWORD *)v6 + 4) = v7;
  v19 = TpAllocWork(&WorkReturn, AppIntegrityExtensions::ValidationThreadPoolCallback, v6, 0LL);
  v20 = WorkReturn;
  if ( v19 < 0 )
    v20 = 0LL;
  WorkReturn = v20;
  if ( v20 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 12);
    TpPostWork(WorkReturn);
    v5 = v28;
    goto LABEL_21;
  }
  v9 = v19 | 0x10000000;
  if ( v19 < 0 )
  {
    v10 = 873LL;
    goto LABEL_36;
  }
LABEL_38:
  if ( WorkReturn )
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
      Common::GlobalHeap::Free(v6);
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppIntegrityProcessCreationStop,
    *((const unsigned __int16 **)a1 + 3),
    v9);
  wil::ActivityBase<ProcessCreationTraceProvider,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v31,
    (unsigned int)v9);
  if ( Sid )
    RtlFreeSid(Sid);
  ProcessCreationTraceProvider::AppxIntegrityCheck::~AppxIntegrityCheck((ProcessCreationTraceProvider::AppxIntegrityCheck *)v31);
  return (unsigned int)v9;
}
