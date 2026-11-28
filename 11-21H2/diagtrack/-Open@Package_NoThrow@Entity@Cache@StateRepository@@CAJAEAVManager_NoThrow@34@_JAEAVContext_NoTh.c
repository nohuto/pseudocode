/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1801F9AA8
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1801F5E18 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801E8F44 (--1-$out_param_t@V-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1801EAA1C (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  bool v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  bool v16; // al
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  char v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+228h] [rbp+128h]
  __int64 v20; // [rsp+230h] [rbp+130h]
  char *v21; // [rsp+238h] [rbp+138h]
  wchar_t v22[4]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v23; // [rsp+248h] [rbp+148h] BYREF
  char v24; // [rsp+250h] [rbp+150h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  memset_0(&v17, 0, 0x208uLL);
  v19 = 0LL;
  v21 = &v18;
  v20 = 256LL;
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v17, L"Package\\Data\\", v8);
  if ( v9 < 0 )
  {
    v10 = 1021LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v9);
    v11 = v17;
    v17 = 0LL;
    if ( v11 )
      SRCache_Free(v11);
    return (unsigned int)v9;
  }
  if ( (unsigned int)_o__ui64tow_s(a2, v22, 17LL) )
  {
    v9 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
LABEL_9:
    v10 = 1022LL;
    goto LABEL_3;
  }
  v9 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v17, v22, v13);
  if ( v9 < 0 )
    goto LABEL_9;
  v14 = *(_QWORD *)a1;
  v23 = 0LL;
  *(_QWORD *)v22 = a3;
  v24 = 1;
  v9 = SRCacheContext_Open(v14, v21, 0LL, &v23);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>((__int64)v22);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v9);
    v10 = 1023LL;
    goto LABEL_3;
  }
  v15 = v17;
  v16 = *(_QWORD *)a3 != 0LL;
  v17 = 0LL;
  *a4 = v16;
  if ( v15 )
    SRCache_Free(v15);
  return 0LL;
}
