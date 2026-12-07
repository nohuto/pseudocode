/*
 * XREFs of ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     GetSystemDefault
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 */

__int64 __fastcall CUserChoiceForUrlAssociation::Open(__int64 a1, unsigned __int16 *a2, char a3)
{
  unsigned __int16 **v3; // rbx
  void *v4; // rcx
  int UserAssocAndVerifyHash; // edi
  unsigned __int16 *v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 **); // rdx
  __int64 v11[2]; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-238h] BYREF

  v3 = (unsigned __int16 **)(a1 + 8);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v4);
  }
  *v3 = 0LL;
  if ( (int)GetSystemDefault(a2, v3) >= 0 && *v3 )
  {
    return 0LL;
  }
  UserAssocAndVerifyHash = StringCchPrintfW(
                             v12,
                             260LL,
                             L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                             a2);
  if ( UserAssocAndVerifyHash < 0 )
  {
    goto LABEL_7;
  }
  v11[0] = 0LL;
  UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                             -2147483647LL,
                             (__int64)v12,
                             0LL,
                             (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                             (__int64)v11);
  if ( UserAssocAndVerifyHash >= 0 )
  {
    v9 = *v3;
    if ( *v3 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v9);
    }
    v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **))v11[0];
    *v3 = 0LL;
    UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash((__int64)v9, v10, a2, v3);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v11);
  if ( UserAssocAndVerifyHash < 0 )
  {
LABEL_7:
    if ( (a3 & 1) == 0 )
    {
      if ( *v3 )
      {
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v3);
      }
      *v3 = 0LL;
      TryToResetToRecommendedApp(a2, &pszStart, 0LL, 0, (const unsigned __int16 **)v3);
      if ( *v3 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
