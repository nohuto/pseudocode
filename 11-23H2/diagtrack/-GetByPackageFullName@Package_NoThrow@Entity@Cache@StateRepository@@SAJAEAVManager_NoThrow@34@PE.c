/*
 * XREFs of ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_J@Z @ 0x180200218
 * Callers:
 *     ?GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEB_WAEA_N2@Z @ 0x180200F84 (-GetIsSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801F4DE0 (--1-$out_param_t@V-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1801F6C5C (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 *     ?reset@?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheContext@@@Z @ 0x180208C74 (-reset@-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const wchar_t *a2,
        __int64 *a3)
{
  bool v6; // r8
  int v7; // ebx
  bool v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  char v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+248h] [rbp+148h]
  __int64 v23; // [rsp+250h] [rbp+150h]
  char *v24; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0LL;
  memset_0(&v20, 0, 0x208uLL);
  v22 = 0LL;
  v24 = &v21;
  v23 = 256LL;
  v7 = StateRepository::Cache::Key_NoThrow::Append(
         (StateRepository::Cache::Key_NoThrow *)&v20,
         L"Package\\Index\\PackageFullName\\",
         v6);
  if ( v7 < 0 )
  {
    v9 = 1014LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v7);
LABEL_4:
    v10 = v20;
    v20 = 0LL;
    if ( v10 )
      SRCache_Free(v10);
    return (unsigned int)v7;
  }
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v20, a2, v8);
  if ( v7 < 0 )
  {
    v9 = 1015LL;
    goto LABEL_3;
  }
  v12 = *(_QWORD *)a1;
  v16 = 0LL;
  v18 = 0LL;
  v17 = &v16;
  v19 = 1;
  v7 = SRCacheContext_Open(v12, v24, 0LL, &v18);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>((__int64)&v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43C,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v7);
    v13 = 1019LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v7);
    wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(&v16, 0LL);
    goto LABEL_4;
  }
  if ( v16 )
  {
    v14 = SRCacheContext_EnumerateData(v16, 0LL, a3);
    v7 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A6,
        (int)"onecore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v14);
      v13 = 1022LL;
      goto LABEL_11;
    }
  }
  wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(&v16, 0LL);
  v15 = v20;
  v20 = 0LL;
  if ( v15 )
    SRCache_Free(v15);
  return 0LL;
}
