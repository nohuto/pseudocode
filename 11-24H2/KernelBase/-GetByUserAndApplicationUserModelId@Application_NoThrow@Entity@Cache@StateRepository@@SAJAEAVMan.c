/*
 * XREFs of ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007E4E0
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x180004484 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801140E0 (-Open@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_.c)
 *     ?ContextToObject@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18011BEB4 (-ContextToObject@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEA.c)
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x1801246C4 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?Get@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180157B9C (-Get@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFl.c)
 */

__int64 StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        ...)
{
  bool *v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-40h]
  int v20; // [rsp+20h] [rbp-40h]
  int v21; // [rsp+20h] [rbp-40h]
  __int128 v22; // [rsp+30h] [rbp-30h] BYREF
  __int128 v23; // [rsp+40h] [rbp-20h]
  __int128 v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  __int64 v28; // [rsp+A0h] [rbp+40h]
  bool *v29; // [rsp+A8h] [rbp+48h]
  va_list va1; // [rsp+B0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v26 = va_arg(va1, _QWORD);
  v28 = va_arg(va1, _QWORD);
  v29 = va_arg(va1, bool *);
  v3 = v29;
  *v29 = 0;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B7,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80070057LL,
      v19);
    return 2147942487LL;
  }
  v26 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v13 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::GetByUserAndApplicationUserModelId(
          a1,
          a2,
          a3,
          (__int64 *)va);
  v15 = v13;
  if ( v13 < 0 )
  {
    v16 = 468LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v13,
      v19);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BC,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)v15,
      v21);
    v12 = *((_QWORD *)&v24 + 1);
    *((_QWORD *)&v24 + 1) = 0LL;
    if ( v12 )
      SRCache_Free();
    return v15;
  }
  if ( v26 )
  {
    v19 = (int)v3;
    v13 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::Get(a1, v26, v14, &v22);
    v15 = v13;
    if ( v13 < 0 )
    {
      v16 = 471LL;
      goto LABEL_16;
    }
  }
  if ( !*v3 )
    goto LABEL_13;
  v8 = *((_QWORD *)&v23 + 1);
  if ( !*((_QWORD *)&v23 + 1) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80070057LL,
      v19);
    goto LABEL_4;
  }
  v26 = 0LL;
  v9 = StateRepository::Cache::Entity::Application_NoThrow::Open(
         a1,
         *((__int64 *)&v23 + 1),
         (struct StateRepository::Cache::Context_NoThrow *)va,
         v3);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v9,
      v19);
    v10 = v26;
    v26 = 0LL;
    if ( v10 )
      goto LABEL_29;
    goto LABEL_4;
  }
  if ( *v3 )
  {
    v18 = StateRepository::Cache::Entity::Application_NoThrow::ContextToObject((__int64 *)va, v28, 4LL, v8);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
        (const char *)(unsigned int)v18,
        v19);
      v10 = v26;
      v26 = 0LL;
      if ( v10 )
LABEL_29:
        SRCacheContext_Close(v10);
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
        (const char *)v6,
        v20);
      v7 = *((_QWORD *)&v24 + 1);
      *((_QWORD *)&v24 + 1) = 0LL;
      if ( v7 )
        SRCache_Free();
      return v6;
    }
    v17 = v26;
    v26 = 0LL;
    if ( v17 )
      goto LABEL_31;
  }
  else
  {
    v17 = v26;
    v26 = 0LL;
    if ( v17 )
LABEL_31:
      SRCacheContext_Close(v17);
  }
LABEL_13:
  v11 = *((_QWORD *)&v24 + 1);
  *((_QWORD *)&v24 + 1) = 0LL;
  if ( v11 )
    SRCache_Free();
  return 0LL;
}
