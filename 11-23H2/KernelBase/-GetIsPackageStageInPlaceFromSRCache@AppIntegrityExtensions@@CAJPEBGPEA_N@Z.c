/*
 * XREFs of ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x1800896E8
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001795C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(const unsigned __int16 *a1, bool *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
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
      (void *)0x393,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4);
  }
  else
  {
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
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v23,
           a1,
           8LL,
           (__int64)&v12,
           &v22);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x399,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      if ( (_BYTE)v22 )
      {
        *a2 = (v14 & 0x40000000000000LL) != 0;
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
        v7 = v23;
        v23 = 0LL;
        if ( v7 )
          SRCacheManager_Close(v7);
        return 0LL;
      }
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x39D,
             (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             (const char *)0x490);
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v12);
  }
  v9 = v23;
  v23 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return v4;
}
