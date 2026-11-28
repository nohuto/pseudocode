/*
 * XREFs of AppXGetDevelopmentMode @ 0x1801528F0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheManager@@@Z @ 0x180077A58 (-reset@-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800F1B40 (--1-$out_param_t@V-$unique_ptr@USRCacheManager@@Usrcache_manager_deleter@Cache@StateRepository@@.c)
 *     ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x180152614 (-GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall AppXGetDevelopmentMode(unsigned __int16 *a1, _DWORD *a2)
{
  int v2; // ebx
  unsigned int v5; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int IsDevelopmentMode; // eax
  __int64 *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  char v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  bool v14; // [rsp+78h] [rbp+38h] BYREF
  bool v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  if ( !a2 || !a1 )
    return 2147942487LL;
  v16 = 0LL;
  v10 = &v16;
  v11 = 0LL;
  v12 = 1;
  v5 = SRCacheManager_Open(0LL, &v11);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>>(&v10);
  if ( (v5 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\srcache-manager.hpp",
      (const char *)v5);
    v6 = v5;
    v7 = 544LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v6);
    wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v16, 0LL);
    return v5;
  }
  v14 = 0;
  v15 = 0;
  IsDevelopmentMode = StateRepository::Cache::Entity::Package_NoThrow::GetIsDevelopmentMode(
                        (struct StateRepository::Cache::Manager_NoThrow *)&v16,
                        a1,
                        &v14,
                        &v15);
  v5 = IsDevelopmentMode;
  if ( IsDevelopmentMode < 0 )
  {
    v6 = (unsigned int)IsDevelopmentMode;
    v7 = 550LL;
    goto LABEL_7;
  }
  LOBYTE(v2) = v14;
  *a2 = v2;
  wistd::unique_ptr<SRCacheManager,StateRepository::Cache::srcache_manager_deleter>::reset(&v16, 0LL);
  return 0LL;
}
