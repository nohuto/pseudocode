/*
 * XREFs of ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069D60
 * Callers:
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069C90 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180025C4C (-GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180069E28 (-ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W.c)
 *     ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180069FAC (-Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  bool *v5; // rsi
  int v8; // ebx
  bool *v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF

  v18 = a3;
  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  v8 = StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(a1, a2, (__int64 *)&a5);
  if ( v8 < 0 )
  {
    v14 = 233LL;
  }
  else
  {
    v9 = a5;
    if ( !a5 )
      return 0LL;
    v18 = 0LL;
    v10 = StateRepository::Cache::Entity::User_NoThrow::Open(
            a1,
            (__int64)a5,
            (struct StateRepository::Cache::Context_NoThrow *)&v18,
            v5);
    v8 = v10;
    if ( v10 < 0 )
    {
      v15 = 149LL;
    }
    else
    {
      if ( !*v5
        || (v10 = StateRepository::Cache::Entity::User_NoThrow::ContextToObject(&v18, a4, v11, v9), v8 = v10, v10 >= 0) )
      {
        v12 = v18;
        v18 = 0LL;
        if ( v12 )
          SRCacheContext_Close(v12);
        return 0LL;
      }
      v15 = 154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)v10);
    v16 = v18;
    v18 = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    v14 = 236LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
