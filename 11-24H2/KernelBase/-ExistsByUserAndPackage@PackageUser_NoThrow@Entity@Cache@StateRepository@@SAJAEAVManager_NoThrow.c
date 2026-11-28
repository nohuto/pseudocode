/*
 * XREFs of ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180079808
 * Callers:
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E00 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25A0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x18014795C (GetBestMatchPackageFullNameAndStatus.c)
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156BEC (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x18007FF80 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080040 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        bool *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  int IsEmpty; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  int *v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  char v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+258h] [rbp+158h]
  __int64 v34; // [rsp+260h] [rbp+160h]
  _BYTE *v35; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *a4 = 0;
  if ( !a2 )
  {
    v23 = 153LL;
LABEL_37:
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)0x80070057LL,
      v25[0]);
    return (unsigned int)v8;
  }
  if ( !a3 )
  {
    v23 = 154LL;
    goto LABEL_37;
  }
  v7 = *(_QWORD *)a1;
  v28 = v25;
  *(_QWORD *)v25 = 0LL;
  v29 = 0LL;
  v30 = 1;
  v8 = SRCacheContext_Open(v7, L"PackageUser\\Index\\UserAndPackage", 0LL, &v29);
  if ( v30 )
  {
    v9 = *(_QWORD *)v28;
    *(_QWORD *)v28 = v29;
    if ( v9 )
      SRCacheContext_Close(v9);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8,
      v25[0]);
    v24 = 158LL;
    goto LABEL_42;
  }
  if ( !*(_QWORD *)v25 )
  {
    v8 = -2140733422;
    v24 = 159LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)(unsigned int)v8,
      v25[0]);
LABEL_31:
    v21 = *(_QWORD *)v25;
    *(_QWORD *)v25 = 0LL;
    if ( v21 )
      SRCacheContext_Close(v21);
    return (unsigned int)v8;
  }
  v31 = 0LL;
  memset_0(v32, 0, sizeof(v32));
  v33 = 0LL;
  v35 = v32;
  v34 = 256LL;
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v31, a2);
  if ( v8 < 0 )
  {
    v22 = 162LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)(unsigned int)v8,
      v25[0]);
LABEL_29:
    v20 = v31;
    v31 = 0LL;
    if ( v20 )
      SRCache_Free();
    goto LABEL_31;
  }
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v31, v10);
  if ( v8 < 0 )
  {
    v22 = 163LL;
    goto LABEL_35;
  }
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v31, a3);
  if ( v8 < 0 )
  {
    v22 = 164LL;
    goto LABEL_35;
  }
  v28 = (int *)&v26;
  v26 = 0LL;
  v29 = 0LL;
  v30 = 1;
  v8 = SRCacheContext_OpenSubContext(*(_QWORD *)v25, v35, 0LL, &v29);
  if ( v30 )
  {
    v11 = *(_QWORD *)v28;
    *(_QWORD *)v28 = v29;
    if ( v11 )
      SRCacheContext_Close(v11);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8,
      v25[0]);
    v18 = 168LL;
    goto LABEL_27;
  }
  if ( !v26 )
    goto LABEL_18;
  v27 = 0;
  IsEmpty = SRCacheContext_IsEmpty(v26, &v27);
  v8 = IsEmpty;
  if ( IsEmpty < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D8,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)IsEmpty,
      v25[0]);
    v18 = 172LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)(unsigned int)v8,
      v25[0]);
    v19 = v26;
    v26 = 0LL;
    if ( v19 )
      SRCacheContext_Close(v19);
    goto LABEL_29;
  }
  *a4 = v27 == 0;
LABEL_18:
  v13 = SRCacheContext_AddToCache(*(_QWORD *)v25, L"PackageUser\\Index\\UserAndPackage");
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v13,
      v25[0]);
    v18 = 176LL;
    goto LABEL_27;
  }
  v14 = v26;
  v26 = 0LL;
  if ( v14 )
    SRCacheContext_Close(v14);
  v15 = v31;
  v31 = 0LL;
  if ( v15 )
    SRCache_Free();
  v16 = *(_QWORD *)v25;
  *(_QWORD *)v25 = 0LL;
  if ( v16 )
    SRCacheContext_Close(v16);
  return 0LL;
}
