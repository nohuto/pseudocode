/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18002F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     GetSystemDefault @ 0x1800304B4 (GetSystemDefault.c)
 *     TryToResetToRecommendedApp @ 0x180030DC4 (TryToResetToRecommendedApp.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DA53C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     QueryUserAssocAndVerifyHash @ 0x18034271C (QueryUserAssocAndVerifyHash.c)
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, unsigned __int16 *a2, char a3)
{
  LPVOID *v3; // rbx
  void *v4; // rcx
  int UserAssocAndVerifyHash; // edi
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = (LPVOID *)(a1 + 8);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v4);
  *v3 = 0LL;
  if ( (int)GetSystemDefault(a2) >= 0 && *v3 )
    return 0LL;
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v12,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_7;
  v11[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v12,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v11);
  if ( UserAssocAndVerifyHash >= 0 )
  {
    v9 = *v3;
    if ( *v3 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v9);
    v10 = v11[0];
    *v3 = 0LL;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v9, v10, a2, v3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v11);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_7:
    if ( (a3 & 1) == 0 )
    {
      if ( *v3 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v3);
      *v3 = 0LL;
      TryToResetToRecommendedApp(a2, (__int64)v3);
      if ( *v3 )
        return 0;
    }
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
