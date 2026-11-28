/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801361A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18002D360 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18008118C (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008123C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     TerminateProcess @ 0x180081DD0 (TerminateProcess.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180081F9C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x180135E4C (--_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z.c)
 *     ?Repair@ZuneMusicRepairer@@QEAAJXZ @ 0x180135FE4 (-Repair@ZuneMusicRepairer@@QEAAJXZ.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1801360A0 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x180136174 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  ZuneMusicRepairer *v3; // rcx
  void *v4; // rbx
  struct _SINGLE_LIST_ENTRY *v5; // r14
  unsigned int v6; // r12d
  signed int v7; // edi
  __int64 v8; // r13
  char v9; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  bool v14; // cf
  unsigned __int64 v15; // rcx
  const unsigned __int16 **Package; // rdi
  __int64 v17; // rax
  void *v18; // rax
  void *v19; // rdx
  int v20; // eax
  char v21; // r14
  int v22; // eax
  __int64 v23; // rdx
  void *v24; // rcx
  _QWORD *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rax
  signed int LastError; // eax
  __int64 v29; // rdx
  void *v30; // rcx
  const unsigned __int16 **v31; // r15
  void *v32; // [rsp+40h] [rbp-10h] BYREF
  struct _SINGLE_LIST_ENTRY *v33; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v36; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (ZuneMusicRepairer *)*((_QWORD *)a2 + 6);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v33 = 0LL;
  v8 = 0LL;
  v36 = 0;
  v9 = 1;
  if ( v3 )
  {
    v11 = ZuneMusicRepairer::Repair(v3);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19B,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v11);
  }
  if ( !a2[10] )
  {
    v9 = 0;
    goto LABEL_31;
  }
  v12 = **((_QWORD **)a2 + 4);
  v13 = v12 - 8;
  v14 = v12 != 0;
  v15 = a2[10];
  v32 = 0LL;
  Package = (const unsigned __int16 **)(v13 & -(__int64)v14);
  v17 = 8 * v15;
  if ( !is_mul_ok(v15, 8uLL) )
    v17 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v17, &v32);
  if ( !v32 )
  {
    v7 = -2147024882;
    v23 = 431LL;
    goto LABEL_28;
  }
  Common::GlobalHeap::Free(0LL);
  v18 = v32;
  v4 = v32;
  if ( Package )
  {
    while ( (unsigned int)v8 < a2[10] )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityPackageValidationRequired,
        *Package);
      *((_QWORD *)v32 + v8) = *Package;
      v8 = (unsigned int)(v8 + 1);
      Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
      if ( !Package )
      {
        v18 = v19;
        goto LABEL_13;
      }
    }
    v7 = -2147483637;
    v23 = 436LL;
    goto LABEL_28;
  }
LABEL_13:
  v20 = AppxValidatePackages(v18, a2[10], 0LL, 1800000LL);
  v7 = v20;
  if ( v20 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL));
    goto LABEL_15;
  }
  if ( v20 == -2147009284 )
  {
    v21 = 1;
    goto LABEL_16;
  }
  if ( v20 < 0 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeServerPackageValidationFailed,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      v20);
    v23 = 469LL;
LABEL_28:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v23,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_29;
  }
LABEL_15:
  v21 = 0;
LABEL_16:
  v22 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          &v33,
          &v36,
          0LL);
  v6 = v36;
  v7 = v22;
  if ( v22 >= 0 )
  {
    if ( !v36 && !v21 )
      v9 = 0;
    v5 = v33;
    goto LABEL_31;
  }
  v5 = v33;
LABEL_29:
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppModelRuntimeAppIntegrityInfrastructureFailure,
    *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
    v7);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E8,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v7);
LABEL_31:
  v24 = (void *)*((_QWORD *)a2 + 3);
  if ( v24 )
    RtlFreeSid(v24);
  v25 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v25 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v25);
    Common::GlobalHeap::Free(*((PVOID *)a2 + 4));
  }
  v26 = (void *)*((_QWORD *)a2 + 1);
  if ( v26 )
    Common::GlobalHeap::Free(v26);
  v27 = *((_QWORD *)a2 + 2);
  if ( v9 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(v27 + 32), 0xFFFFFFFF, 0) )
    {
      if ( v7 >= 0 )
      {
        LastError = GetLastError();
        v7 = LastError;
        if ( LastError > 0 )
          v7 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v29 = *((_QWORD *)a2 + 2);
    v30 = *(void **)(v29 + 40);
    if ( v30 )
    {
      TerminateProcess(v30, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
        v7);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v29 + 24));
    }
    if ( v7 < 0 )
    {
      if ( v7 == -2147467259 )
        v7 = -2147467260;
    }
    else
    {
      v7 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *(const unsigned __int16 **)(v27 + 24));
  }
  if ( v6 )
  {
    if ( v5->Next )
    {
      v31 = (const unsigned __int16 **)&v5->Next[-1];
      if ( v5->Next != (_SINGLE_LIST_ENTRY *)8 )
      {
        do
        {
          ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *v31);
          ReservedForLocalUse::SqmAppxIntegrityEvaluation(*v31, (const unsigned __int16 *)(unsigned int)v7);
          v31 = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)v31);
        }
        while ( v31 );
      }
    }
  }
  if ( v5 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v5);
    Common::GlobalHeap::Free(v5);
  }
  CreateProcessExtensions::ReleaseAppXContext(*((volatile signed __int32 **)a2 + 2));
  AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(a2);
  TpReleaseWork(a3);
  Common::GlobalHeap::Free(v4);
}
