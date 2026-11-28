/*
 * XREFs of PackageIsEffectiveSupportedUsersMultiple @ 0x1801565E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x180156460 (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 */

__int64 __fastcall PackageIsEffectiveSupportedUsersMultiple(unsigned __int16 *a1, _DWORD *a2)
{
  int IsEffectiveSupportedUsersMultiple; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  char v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v13; // [rsp+60h] [rbp+20h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF

  if ( !a1 || !a2 )
    return 2147942487LL;
  v14 = 0LL;
  v10 = 0LL;
  v11 = 1;
  IsEffectiveSupportedUsersMultiple = SRCacheManager_Open(0LL, &v10);
  if ( v11 )
  {
    v5 = v14;
    v14 = v10;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( IsEffectiveSupportedUsersMultiple < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)IsEffectiveSupportedUsersMultiple);
    v6 = 88LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
      (const char *)(unsigned int)IsEffectiveSupportedUsersMultiple);
    v7 = v14;
    v14 = 0LL;
    if ( v7 )
      SRCacheManager_Close(v7);
    return (unsigned int)IsEffectiveSupportedUsersMultiple;
  }
  v13 = 0;
  IsEffectiveSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v14,
                                        a1,
                                        &v13);
  if ( IsEffectiveSupportedUsersMultiple < 0 )
  {
    v6 = 91LL;
    goto LABEL_8;
  }
  v9 = v14;
  v14 = 0LL;
  *a2 = v13;
  if ( v9 )
    SRCacheManager_Close(v9);
  return 0LL;
}
