/*
 * XREFs of ?GetIsPackageStageInPlaceFromSRCache@AppIntegrityExtensions@@CAJPEBGPEA_N@Z @ 0x18002D0F0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800108FC (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetIsPackageStageInPlaceFromSRCache(const unsigned __int16 *a1, bool *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+38h] [rbp-31h] BYREF
  char v10; // [rsp+40h] [rbp-29h]
  __int128 v11; // [rsp+50h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  __int128 v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v21; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v10 = 1;
  v22 = 0LL;
  v9 = 0LL;
  v4 = SRCacheManager_Open(0LL, &v9);
  if ( v10 )
  {
    v5 = v22;
    v22 = v9;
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
      (void *)0x3AE,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4);
  }
  else
  {
    v12 = 0LL;
    v11 = 0LL;
    v18 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v19 = 0;
    LOBYTE(v21) = 0;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v22,
           a1,
           8LL,
           (__int64)&v11,
           &v21);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B4,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        (const char *)(unsigned int)v6);
    }
    else if ( (_BYTE)v21 )
    {
      v4 = 0;
      *a2 = (v13 & 0x40000000000000LL) != 0;
    }
    else
    {
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3B8,
             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             (const char *)0x490);
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v11);
  }
  v7 = v22;
  v22 = 0LL;
  if ( v7 )
    SRCacheManager_Close(v7);
  return v4;
}
