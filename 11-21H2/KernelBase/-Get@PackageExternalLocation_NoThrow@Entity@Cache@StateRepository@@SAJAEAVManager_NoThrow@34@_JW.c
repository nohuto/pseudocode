/*
 * XREFs of ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180006A00
 * Callers:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800112FC (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 * Callees:
 *     ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180006AD8 (-Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_J.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x180012210 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Get(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        bool *a5)
{
  bool *v7; // r14
  int v8; // eax
  unsigned int Field; // ebx
  unsigned __int16 *v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v16; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v17; // [rsp+28h] [rbp-18h] BYREF
  char v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF

  v20 = a3;
  if ( !a2 )
  {
    Field = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)0x80070057LL,
      v15);
    return Field;
  }
  v7 = a5;
  v20 = 0LL;
  v8 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
         a1,
         a2,
         (struct StateRepository::Cache::Context_NoThrow *)&v20,
         a5);
  Field = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 158LL;
  }
  else
  {
    if ( !*v7 )
    {
LABEL_9:
      Field = 0;
      goto LABEL_10;
    }
    v17 = 0LL;
    v16 = (unsigned __int16 **)(a4 + 3);
    v18 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(
              (StateRepository::Cache::Context_NoThrow *)&v20,
              L"Path",
              &v17);
    if ( v18 )
    {
      v10 = *v16;
      *v16 = v17;
      if ( v10 )
        SRCache_Free();
    }
    if ( (Field & 0x80000000) == 0 )
    {
      *a4 = a2;
      goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x254,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)Field,
      (int)v16);
    v13 = Field;
    v14 = 163LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    (const char *)v13,
    v15);
LABEL_10:
  v11 = v20;
  v20 = 0LL;
  if ( v11 )
    SRCacheContext_Close();
  return Field;
}
