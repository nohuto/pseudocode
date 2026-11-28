/*
 * XREFs of ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800024EC
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180002064 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x18000315C (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015247C (-Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@.c)
 *     ??1ApplicationUser_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18015F534 (--1ApplicationUser_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015FE08 (-Get@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFl.c)
 */

__int64 StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        ...)
{
  _BYTE *v3; // rdi
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+20h] [rbp-40h]
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h]
  __int128 v18; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v20; // [rsp+88h] [rbp+28h] BYREF
  va_list va; // [rsp+88h] [rbp+28h]
  __int64 v22; // [rsp+90h] [rbp+30h]
  _BYTE *v23; // [rsp+98h] [rbp+38h]
  va_list va1; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, _QWORD);
  v23 = va_arg(va1, _BYTE *);
  v3 = v23;
  *v23 = 0;
  if ( !a2 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FC,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80070057LL,
      v14);
    return v7;
  }
  v20 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::GetByUserAndApplicationUserModelId(
         a1,
         a2,
         a3,
         (__int64 *)va);
  v7 = v5;
  if ( v5 < 0 )
  {
    v10 = 432LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v5,
      v14);
    v11 = v7;
    v12 = 1281LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)v11,
      v15);
    StateRepository::Cache::Entity::ApplicationUser_NoThrow::~ApplicationUser_NoThrow((StateRepository::Cache::Entity::ApplicationUser_NoThrow *)&v16);
    return v7;
  }
  if ( v20 )
  {
    v14 = (int)v3;
    v5 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::Get(a1, v20, v6, &v16);
    v7 = v5;
    if ( v5 < 0 )
    {
      v10 = 435LL;
      goto LABEL_14;
    }
  }
  if ( *v3 )
  {
    v15 = (int)v3;
    v13 = StateRepository::Cache::Entity::Application_NoThrow::Get(a1, *((_QWORD *)&v17 + 1), 4LL, v22);
    v7 = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 1285LL;
      goto LABEL_9;
    }
  }
  v8 = *((_QWORD *)&v18 + 1);
  *((_QWORD *)&v18 + 1) = 0LL;
  if ( v8 )
    SRCache_Free();
  return 0LL;
}
