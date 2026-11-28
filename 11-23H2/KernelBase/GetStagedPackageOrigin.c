/*
 * XREFs of GetStagedPackageOrigin @ 0x180017810
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001795C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  LONG v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  char v10; // [rsp+40h] [rbp-29h]
  __int128 v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int128 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  __int64 v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  __int128 v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF

  if ( !packageFullName || !origin )
    return 87;
  v20 = 0LL;
  v9 = 0LL;
  v10 = 1;
  v3 = SRCacheManager_Open(0LL, &v9);
  if ( v10 )
  {
    v4 = v20;
    v20 = v9;
    if ( v4 )
      ((void (*)(void))SRCacheManager_Close)();
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v12 = 0LL;
    v11 = 0LL;
    v17 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v13 = 0LL;
    v18 = 0;
    v5 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(&v20, packageFullName, 32LL, &v11);
    v3 = v5;
    if ( v5 >= 0 )
    {
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
      v6 = v20;
      v20 = 0LL;
      if ( v6 )
        SRCacheManager_Close(v6);
      return 4400;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CF,
      (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)(unsigned int)v5);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
  }
  v8 = v20;
  v20 = 0LL;
  if ( v8 )
    SRCacheManager_Close(v8);
  return v3;
}
