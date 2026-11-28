/*
 * XREFs of ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x180126EEC
 * Callers:
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x180126E40 (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 * Callees:
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800108FC (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetIsSupportedUsersMultiple(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        bool *a3,
        bool *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+38h] [rbp-9h] BYREF
  __int64 v10; // [rsp+48h] [rbp+7h]
  __int64 v11; // [rsp+50h] [rbp+Fh]
  __int64 v12; // [rsp+58h] [rbp+17h]
  __int64 v13; // [rsp+60h] [rbp+1Fh]
  __int64 v14; // [rsp+68h] [rbp+27h]
  __int64 v15; // [rsp+70h] [rbp+2Fh]
  __int128 v16; // [rsp+78h] [rbp+37h]
  int v17; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a4 = 0;
  *a3 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v6 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(a1, a2, 8LL, (__int64)&v9, a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *a4 )
      *a3 = HIBYTE(v11) & 1;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AA,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v6);
  }
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v9);
  return v7;
}
