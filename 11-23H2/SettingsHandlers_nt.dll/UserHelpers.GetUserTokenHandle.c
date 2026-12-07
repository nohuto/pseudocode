/*
 * XREFs of ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 * Callers:
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z
 *     ?GetUserToken@UserHelpers@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAUIUser@System@Windows@@@Z
 * Callees:
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z
 *     ?open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsUMgrQueryUserContextPresent
 */

// Hidden C++ exception states: #wind=1
void **__fastcall UserHelpers::GetUserTokenHandle(void **a1, UserHelpers *a2)
{
  struct Windows::System::IUser *v4; // rdx
  __int64 UserContextToken; // rax
  int UserToken; // eax
  __int64 v7; // rdx
  signed int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  if ( IsUMgrQueryUserContextPresent() && a2 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a1,
      0LL);
    UserContextToken = UserHelpers::GetUserContextToken(a2, v4);
    UserToken = UMgrQueryUserToken(UserContextToken, (__int64)a1);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)UserToken,
        1);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a1,
      0LL);
    v8 = wil::open_current_access_token_nothrow(a1, v7, 0);
    if ( v8 == -2147023888 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        a1,
        0LL);
      v8 = wil::open_current_access_token_nothrow(a1, v9, 1);
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v8,
        1);
    }
  }
  return a1;
}
