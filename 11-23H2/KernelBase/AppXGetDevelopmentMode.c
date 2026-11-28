/*
 * XREFs of AppXGetDevelopmentMode @ 0x18015B970
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N2@Z @ 0x18015B680 (-GetIsDevelopmentMode@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 */

__int64 __fastcall AppXGetDevelopmentMode(unsigned __int16 *a1, _DWORD *a2)
{
  int IsDevelopmentMode; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v13; // [rsp+68h] [rbp+28h] BYREF
  bool v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  if ( !a2 || !a1 )
    return 2147942487LL;
  v15 = 0LL;
  v10 = 0LL;
  v11 = 1;
  IsDevelopmentMode = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v15;
    v15 = v10;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( IsDevelopmentMode < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)IsDevelopmentMode);
    v6 = 537LL;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)IsDevelopmentMode);
    v7 = v15;
    v15 = 0LL;
    if ( v7 )
      SRCacheManager_Close(v7);
    return (unsigned int)IsDevelopmentMode;
  }
  v13 = 0;
  v14 = 0;
  IsDevelopmentMode = StateRepository::Cache::Entity::Package_NoThrow::GetIsDevelopmentMode(
                        (struct StateRepository::Cache::Manager_NoThrow *)&v15,
                        a1,
                        &v13,
                        &v14);
  if ( IsDevelopmentMode < 0 )
  {
    v6 = 543LL;
    goto LABEL_8;
  }
  v9 = v15;
  v15 = 0LL;
  *a2 = v13;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
