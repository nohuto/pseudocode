/*
 * XREFs of ?SRCachePackageFamilyFromSid@AppContainerRegistration@@CAJPEBU_GUID@@AEAVManager_NoThrow@Cache@StateRepository@@PEAXW4CacheFlags@PackageFamily_NoThrow@Entity@45@AEAV7845@AEA_N@Z @ 0x180111750
 * Callers:
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156BEC (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156FB4 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?DeleteSid@Common@@YAXPEAU_SID@@@Z @ 0x1800290D4 (-DeleteSid@Common@@YAXPEAU_SID@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800858E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180086670 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE508 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?FindByPackageSID@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEAVPackageFamilyIndexIterator_NoThrow@234@@Z @ 0x180156960 (-FindByPackageSID@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@.c)
 *     ?Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageFamily_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1801569AC (-Get@PackageFamilyIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@PackageF.c)
 */

__int64 __fastcall AppContainerRegistration::SRCachePackageFamilyFromSid(
        void *a1,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int IsChildAppContainerSid; // eax
  unsigned int v10; // ebx
  NTSTATUS AppContainerParent; // eax
  struct _SID *v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  struct _SID *v15; // rdx
  struct _SID *v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct _GUID *v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  int v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int64 (__fastcall **v25)(); // [rsp+40h] [rbp-40h] BYREF
  _QWORD v26[3]; // [rsp+48h] [rbp-38h] BYREF
  int v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h]
  char v29; // [rsp+70h] [rbp-10h]
  struct _GUID **v30; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PSID AppContainerSidParent; // [rsp+A0h] [rbp+20h] BYREF

  AppContainerSidParent = a1;
  v25 = off_1801AE2F8;
  v21 = 0LL;
  v26[1] = &v25;
  v26[0] = 0LL;
  v26[2] = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v26,
    (__int64)a2);
  v30 = &v21;
  LODWORD(AppContainerSidParent) = 0;
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(0LL, a3, (int *)&AppContainerSidParent);
  v10 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid);
    goto LABEL_20;
  }
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  if ( (_DWORD)AppContainerSidParent )
  {
    AppContainerSidParent = 0LL;
    AppContainerParent = RtlGetAppContainerParent(a3, &AppContainerSidParent);
    if ( AppContainerParent < 0 )
    {
      v10 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xEE,
              (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)AppContainerParent);
      Common::DeleteSid((Common *)AppContainerSidParent, v12);
      v13 = v22;
      goto LABEL_6;
    }
    v14 = StateRepository::Cache::Entity::PackageFamily_NoThrow::FindByPackageSID(
            a2,
            AppContainerSidParent,
            (struct StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow *)&v22);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v14);
      Common::DeleteSid((Common *)AppContainerSidParent, v16);
LABEL_10:
      v13 = v22;
      v22 = 0LL;
LABEL_6:
      if ( v13 )
        SRCacheContext_Close(v13);
      goto LABEL_20;
    }
    Common::DeleteSid((Common *)AppContainerSidParent, v15);
  }
  else
  {
    v17 = StateRepository::Cache::Entity::PackageFamily_NoThrow::FindByPackageSID(
            a2,
            a3,
            (struct StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow *)&v22);
    v10 = v17;
    if ( v17 < 0 )
    {
      v18 = 243LL;
      goto LABEL_16;
    }
  }
  v17 = StateRepository::Cache::Entity::PackageFamilyIndexIterator_NoThrow::Get(&v22, a4, a5, a6);
  v10 = v17;
  if ( v17 < 0 )
  {
    v18 = 246LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_10;
  }
  v19 = v22;
  v22 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  v10 = 0;
LABEL_20:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
  return v10;
}
