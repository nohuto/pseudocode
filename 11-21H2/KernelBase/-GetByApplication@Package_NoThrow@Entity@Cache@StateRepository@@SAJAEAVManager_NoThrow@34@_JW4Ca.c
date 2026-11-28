/*
 * XREFs of ?GetByApplication@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180122C54
 * Callers:
 *     ?GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@Entity@23@@Z @ 0x180122D3C (-GetPackageFromExtensionId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JAEAVPackage_NoThrow@.c)
 * Callees:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180011E28 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180120E38 (--1Application_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18012236C (-Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByApplication(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+44h] [rbp-54h]
  __int64 v14; // [rsp+48h] [rbp-50h]
  __int128 v15; // [rsp+50h] [rbp-48h]
  __int128 v16; // [rsp+60h] [rbp-38h]
  __int128 v17; // [rsp+70h] [rbp-28h]
  __int128 v18; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  *a5 = 0;
  v11 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v7 = StateRepository::Cache::Entity::Application_NoThrow::Get(a1, a2, 1LL, (__int64)&v11, a5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !*a5
      || (v7 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, *((__int64 *)&v11 + 1), 1LL, a4, a5),
          v8 = v7,
          v7 >= 0) )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v9 = 1996LL;
  }
  else
  {
    v9 = 1993LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v7);
LABEL_8:
  StateRepository::Cache::Entity::Application_NoThrow::~Application_NoThrow((StateRepository::Cache::Entity::Application_NoThrow *)&v11);
  return v8;
}
