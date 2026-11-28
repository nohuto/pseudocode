/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180048820
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemDefault @ 0x18004AE34 (GetSystemDefault.c)
 *     TryToResetToRecommendedApp @ 0x18004B14C (TryToResetToRecommendedApp.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800DADCC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     QueryUserAssocAndVerifyHash @ 0x180341F2C (QueryUserAssocAndVerifyHash.c)
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, unsigned __int16 *a2, char a3)
{
  LPVOID *v3; // rbx
  void *v4; // rcx
  int UserAssocAndVerifyHash; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  void *v11; // rcx
  __int64 v12; // rdx
  _QWORD v13[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = (LPVOID *)(a1 + 8);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v4);
  *v3 = 0LL;
  if ( (int)GetSystemDefault(a2) >= 0 && *v3 )
    return 0LL;
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v14,
                             0x104uLL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
    goto LABEL_7;
  v13[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             v14,
                             0LL,
                             &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             v13);
  if ( UserAssocAndVerifyHash >= 0 )
  {
    v11 = *v3;
    if ( *v3 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v11);
    v12 = v13[0];
    *v3 = 0LL;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(v11, v12, a2, v3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v13, v8, v9);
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
