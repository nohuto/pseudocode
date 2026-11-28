/*
 * XREFs of ?GetUserSidString@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180245B38
 * Callers:
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x18024532C (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802459C4 (-GetHKUForUser@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F0C0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x18006EFE4 (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ?GetUserToken@UserHelpers@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAUIUser@System@Windows@@@Z @ 0x180245BB4 (-GetUserToken@UserHelpers@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wist.c)
 */

// Hidden C++ exception states: #wind=2
LPWSTR *__fastcall UserHelpers::GetUserSidString(LPWSTR *StringSid)
{
  PSID **UserToken; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v6; // [rsp+50h] [rbp+18h] BYREF

  *StringSid = 0LL;
  UserToken = (PSID **)UserHelpers::GetUserToken(&v6);
  if ( !ConvertSidToStringSidW(**UserToken, StringSid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6D,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
      v3);
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v6, 0LL);
  return StringSid;
}
