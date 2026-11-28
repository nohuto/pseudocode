/*
 * XREFs of ?GetIsPackageIntegrityForContentEnabledFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1801643D4
 * Callers:
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180007C80 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001795C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetIsPackageIntegrityForContentEnabledFromSRCache(
        const unsigned __int16 *a1,
        bool *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+38h] [rbp-31h] BYREF
  char v11; // [rsp+40h] [rbp-29h]
  __int128 v12; // [rsp+50h] [rbp-19h] BYREF
  __int64 v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int128 v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v11 = 1;
  v23 = 0LL;
  v10 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v23;
    v23 = v10;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C1,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4);
LABEL_6:
    v6 = v23;
    v23 = 0LL;
    if ( v6 )
      SRCacheManager_Close(v6);
    return v4;
  }
  v13 = 0LL;
  v12 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v20 = 0;
  LOBYTE(v22) = 0;
  v8 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
         (struct StateRepository::Cache::Manager_NoThrow *)&v23,
         a1,
         16LL,
         (__int64)&v12,
         &v22);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C7,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)v8);
LABEL_11:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
    goto LABEL_6;
  }
  if ( !(_BYTE)v22 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x3CB,
           (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
           (const char *)0x490);
    goto LABEL_11;
  }
  *a2 = (v15 & 0x20) != 0;
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
  v9 = v23;
  v23 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
