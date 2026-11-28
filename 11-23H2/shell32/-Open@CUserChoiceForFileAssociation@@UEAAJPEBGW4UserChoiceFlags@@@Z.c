/*
 * XREFs of ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1802B2080
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemDefault @ 0x18004AE34 (GetSystemDefault.c)
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     QueryUserAssocAndVerifyHash @ 0x180341F2C (QueryUserAssocAndVerifyHash.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUserChoiceForFileAssociation::Open(__int64 a1, unsigned __int16 *a2, char a3)
{
  const unsigned __int16 **v5; // rbx
  void *v6; // rcx
  HKEY v8; // rax
  HKEY v9; // rsi
  int UserAssocAndVerifyHash; // edi
  unsigned __int16 *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = (const unsigned __int16 **)(a1 + 8);
  v6 = *(void **)(a1 + 8);
  if ( v6 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v6);
  *v5 = 0LL;
  if ( (int)GetSystemDefault(a2, v5) >= 0 && *v5 )
    return 0LL;
  LODWORD(v8) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v9 = v8;
  if ( v8 )
  {
    v12 = 0LL;
    UserAssocAndVerifyHash = QuerySourceCreateFromKey(v8, 0LL, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v12);
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v11 = (unsigned __int16 *)*v5;
      if ( *v5 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v11);
      *v5 = 0LL;
      UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v11, v12, a2, v5);
    }
    RegCloseKey(v9);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v12);
    if ( UserAssocAndVerifyHash >= 0 )
      return (unsigned int)UserAssocAndVerifyHash;
  }
  else
  {
    UserAssocAndVerifyHash = -2147024894;
  }
  if ( (a3 & 1) == 0 )
  {
    if ( *v5 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset((LPVOID)*v5);
    *v5 = 0LL;
    TryToResetToRecommendedApp(a2, &pszStart, 0LL, 0, v5);
    if ( *v5 )
      return 0;
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
