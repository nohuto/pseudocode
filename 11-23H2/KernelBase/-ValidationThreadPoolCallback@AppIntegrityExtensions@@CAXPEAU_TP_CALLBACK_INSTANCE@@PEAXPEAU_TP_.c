/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180164B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WaitForSingleObjectEx @ 0x180039C80 (WaitForSingleObjectEx.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x1800831EC (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18008329C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800869DC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x180087C50 (TerminateProcess.c)
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18008B12C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x180164A00 (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x180164AD4 (ReservedForLocalUse--PackageListEntry--TraverseToNextPackage.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  __int64 *v3; // rax
  void *v4; // rbx
  _QWORD *v5; // rbp
  unsigned int v6; // r12d
  __int64 v8; // r15
  __int64 v9; // rcx
  char v10; // r14
  __int64 v11; // rax
  bool v12; // cf
  unsigned __int64 v13; // rcx
  const unsigned __int16 **Package; // rdi
  __int64 v15; // rax
  PVOID v16; // r13
  int v17; // eax
  signed int v18; // edi
  volatile signed __int32 **v19; // r15
  int v20; // eax
  __int64 v21; // rdx
  void *v22; // rcx
  _QWORD *v23; // rcx
  void *v24; // rcx
  volatile signed __int32 *v25; // rax
  signed int LastError; // eax
  void *v27; // rcx
  const unsigned __int16 **i; // r14
  PVOID P; // [rsp+30h] [rbp-48h] BYREF
  PVOID v30; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v33; // [rsp+98h] [rbp+20h] BYREF

  v3 = (__int64 *)*((_QWORD *)a2 + 4);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  P = 0LL;
  v8 = 0LL;
  v33 = 0;
  v9 = *v3;
  v10 = 1;
  v11 = *v3 - 8;
  v12 = v9 != 0;
  v13 = a2[10];
  v30 = 0LL;
  Package = (const unsigned __int16 **)(v11 & -(__int64)v12);
  v15 = 8 * v13;
  if ( !is_mul_ok(v13, 8uLL) )
    v15 = -1LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)v15, &v30);
  v16 = v30;
  if ( !v30 )
  {
    v18 = -2147024882;
    v21 = 415LL;
    goto LABEL_21;
  }
  Common::GlobalHeap::Free(0LL);
  v4 = v16;
  if ( Package )
  {
    while ( (unsigned int)v8 < a2[10] )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityPackageValidationRequired,
        *Package);
      *((_QWORD *)v16 + v8) = *Package;
      v8 = (unsigned int)(v8 + 1);
      Package = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)Package);
      if ( !Package )
        goto LABEL_7;
    }
    v18 = -2147483637;
    v21 = 420LL;
    goto LABEL_21;
  }
LABEL_7:
  v17 = AppxValidatePackages(v16, a2[10], 0LL, 1800000LL);
  v18 = v17;
  if ( v17 != -2147024638 )
  {
    if ( v17 == -2147009284 )
    {
      LOBYTE(v5) = 1;
      goto LABEL_9;
    }
    if ( v17 >= 0 )
      goto LABEL_9;
    ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
      &AppModelRuntimeServerPackageValidationFailed,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
      v17);
    v21 = 453LL;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_22;
  }
  ReservedForLocalUse::AppIntegrityEtw::LogInformation(
    &AppModelRuntimeAppIntegrityCheckTimedOut,
    *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL));
LABEL_9:
  v19 = (volatile signed __int32 **)(a2 + 4);
  v20 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((const unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          (struct _SINGLE_LIST_ENTRY **)&P,
          &v33);
  v6 = v33;
  v18 = v20;
  if ( v20 >= 0 )
  {
    if ( !v33 && !(_BYTE)v5 )
      v10 = 0;
    v5 = P;
    goto LABEL_24;
  }
  v5 = P;
LABEL_22:
  v19 = (volatile signed __int32 **)(a2 + 4);
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppModelRuntimeAppIntegrityInfrastructureFailure,
    *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 24LL),
    v18);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D8,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v18);
LABEL_24:
  v22 = (void *)*((_QWORD *)a2 + 3);
  if ( v22 )
    RtlFreeSid(v22);
  v23 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v23 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v23);
    Common::GlobalHeap::Free(*((PVOID *)a2 + 4));
  }
  v24 = (void *)*((_QWORD *)a2 + 1);
  if ( v24 )
    Common::GlobalHeap::Free(v24);
  v25 = *v19;
  if ( v10 )
  {
    if ( WaitForSingleObjectEx(*((HANDLE *)v25 + 4), 0xFFFFFFFF, 0) )
    {
      if ( v18 >= 0 )
      {
        LastError = GetLastError();
        v18 = LastError;
        if ( LastError > 0 )
          v18 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v27 = (void *)*((_QWORD *)*v19 + 5);
    if ( v27 )
    {
      TerminateProcess(v27, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *((const unsigned __int16 **)*v19 + 3),
        v18);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *((const unsigned __int16 **)*v19 + 3));
    }
    if ( v18 < 0 )
    {
      if ( v18 == -2147467259 )
        v18 = -2147467260;
    }
    else
    {
      v18 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *((const unsigned __int16 **)v25 + 3));
  }
  if ( v6 )
  {
    for ( i = (const unsigned __int16 **)((*v5 - 8LL) & -(__int64)(*v5 != 0LL));
          i;
          i = (const unsigned __int16 **)ReservedForLocalUse::PackageListEntry::TraverseToNextPackage((__int64)i) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *i);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*i, (const unsigned __int16 *)(unsigned int)v18);
    }
  }
  if ( v5 )
  {
    ReservedForLocalUse::PackageListEntry::ClearPackageList(v5);
    Common::GlobalHeap::Free(v5);
  }
  CreateProcessExtensions::ReleaseAppXContext(*v19);
  Common::GlobalHeap::Free(a2);
  TpReleaseWork(a3);
  Common::GlobalHeap::Free(v4);
}
