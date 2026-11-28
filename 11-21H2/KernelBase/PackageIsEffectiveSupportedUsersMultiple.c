/*
 * XREFs of PackageIsEffectiveSupportedUsersMultiple @ 0x180126FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x180126E40 (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 */

__int64 __fastcall PackageIsEffectiveSupportedUsersMultiple(unsigned __int16 *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int IsEffectiveSupportedUsersMultiple; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  char v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  bool v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  if ( !a1 || !a2 )
    return 2147942487LL;
  v15 = 0LL;
  v11 = 0LL;
  v12 = 1;
  v4 = SRCacheManager_Open(0LL, &v11);
  if ( v12 )
  {
    v5 = v15;
    v15 = v11;
    if ( v5 )
      SRCacheManager_Close(v5);
  }
  if ( (v4 & 0x80000000) == 0 )
  {
    v14 = 0;
    IsEffectiveSupportedUsersMultiple = StateRepository::Cache::Entity::Package_NoThrow::GetIsEffectiveSupportedUsersMultiple(
                                          (struct StateRepository::Cache::Manager_NoThrow *)&v15,
                                          a1,
                                          &v14);
    v4 = IsEffectiveSupportedUsersMultiple;
    if ( IsEffectiveSupportedUsersMultiple >= 0 )
    {
      v4 = 0;
      *a2 = v14;
      goto LABEL_12;
    }
    v6 = (unsigned int)IsEffectiveSupportedUsersMultiple;
    v7 = 91LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v4);
    v6 = v4;
    v7 = 88LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
    (const char *)v6);
LABEL_12:
  v9 = v15;
  v15 = 0LL;
  if ( v9 )
    SRCacheManager_Close(v9);
  return v4;
}
