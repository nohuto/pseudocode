/*
 * XREFs of _lambda_289659d6286f51cdad0570fc9f7fae54_::operator() @ 0x18015005C
 * Callers:
 *     GetStagedPackageOrigin @ 0x18002A320 (GetStagedPackageOrigin.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A58 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180077BB8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007DCD8 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_18007DCD8.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B40 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 */

__int64 __fastcall lambda_289659d6286f51cdad0570fc9f7fae54_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  const unsigned __int16 **v3; // rdx
  const unsigned __int16 *v4; // rdx
  int v5; // eax
  __int64 *v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  char v9; // [rsp+40h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int128 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  __int128 v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+A0h] [rbp+37h]
  __int64 v18; // [rsp+A8h] [rbp+3Fh]
  __int64 v19; // [rsp+B0h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  unsigned int v21; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+E0h] [rbp+77h] BYREF

  v22 = 0LL;
  v8 = 0LL;
  v7 = &v22;
  v9 = 1;
  v2 = SRCacheManager_Open(0LL, &v8);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v7);
  if ( (v2 & 0x80000000) == 0 )
  {
    v3 = *(const unsigned __int16 ***)a1;
    v11 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v4 = *v3;
    v15 = 0LL;
    v17 = 0;
    v18 = 0LL;
    v19 = 0LL;
    v10 = 0LL;
    v12 = 0LL;
    LOBYTE(v21) = 0;
    v16 = 0LL;
    v5 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
           (struct StateRepository::Cache::Manager_NoThrow *)&v22,
           v4,
           32LL,
           (__int64)&v10,
           (unsigned __int64)&v21);
    v2 = v5;
    if ( v5 >= 0 )
    {
      if ( (_BYTE)v21 )
      {
        ***(_DWORD ***)(a1 + 8) = HIDWORD(v12);
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v10);
        v2 = 0;
        goto LABEL_9;
      }
      v2 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x212,
             (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
             (const char *)0x1130);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20C,
        (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
        (const char *)(unsigned int)v5);
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x207,
      (int)"onecore\\base\\appmodel\\runtime\\src\\identity.cpp",
      (const char *)v2);
  }
LABEL_9:
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v22, 0LL);
  return v2;
}
