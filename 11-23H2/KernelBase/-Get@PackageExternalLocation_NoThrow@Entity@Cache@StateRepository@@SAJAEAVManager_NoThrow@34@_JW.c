/*
 * XREFs of ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800AA168
 * Callers:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025660 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800265E4 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800AA23C (-Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_J.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        bool *a5)
{
  bool *v7; // r14
  int Field; // ebx
  unsigned __int16 *v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 **v14; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+28h] [rbp-18h] BYREF
  char v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF

  v18 = a3;
  if ( !a2 )
  {
    Field = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)Field;
  }
  v7 = a5;
  v18 = 0LL;
  Field = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
            a1,
            a2,
            (struct StateRepository::Cache::Context_NoThrow *)&v18,
            a5);
  if ( Field < 0 )
  {
    v12 = 158LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)Field);
    v13 = v18;
    v18 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return (unsigned int)Field;
  }
  if ( *v7 )
  {
    v15 = 0LL;
    v14 = (unsigned __int16 **)(a4 + 3);
    v16 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(
              (StateRepository::Cache::Context_NoThrow *)&v18,
              L"Path",
              &v15);
    if ( v16 )
    {
      v9 = *v14;
      *v14 = v15;
      if ( v9 )
        SRCache_Free(v9);
    }
    if ( Field >= 0 )
    {
      *a4 = a2;
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x254,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)Field);
    v12 = 163LL;
    goto LABEL_16;
  }
LABEL_9:
  v10 = v18;
  v18 = 0LL;
  if ( v10 )
    SRCacheContext_Close(v10);
  return 0LL;
}
