/*
 * XREFs of AppXGetOSMaxVersionTested @ 0x18007E070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001795C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall AppXGetOSMaxVersionTested(const unsigned __int16 *a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  char v12; // [rsp+40h] [rbp-29h]
  __int128 v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+60h] [rbp-9h]
  __int128 v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+88h] [rbp+1Fh]
  __int128 v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+A0h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v22; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v23 = 0LL;
  v11 = 0LL;
  v12 = 1;
  v4 = SRCacheManager_Open(0LL, &v11);
  if ( v12 )
  {
    v5 = v23;
    v23 = v11;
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
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1AE,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v4);
  }
  else
  {
    v14 = 0LL;
    v13 = 0LL;
    v19 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v15 = 0LL;
    v20 = 0;
    LOBYTE(v22) = 0;
    v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v23,
           a1,
           0LL,
           (__int64)&v13,
           &v22);
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( (_BYTE)v22 )
      {
        *a2 = v17;
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v13);
        v7 = v23;
        v23 = 0LL;
        if ( v7 )
          SRCacheManager_Close(v7);
        return 0LL;
      }
      else
      {
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v13);
        v9 = v23;
        v23 = 0LL;
        if ( v9 )
          SRCacheManager_Close(v9);
        return 2147942402LL;
      }
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B5,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v6);
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v13);
  }
  v10 = v23;
  v23 = 0LL;
  if ( v10 )
    SRCacheManager_Close(v10);
  return v4;
}
