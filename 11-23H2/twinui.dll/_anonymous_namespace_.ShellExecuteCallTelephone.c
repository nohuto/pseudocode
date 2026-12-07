/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _anonymous_namespace_::GetTelephoneNumberUri
 *     _anonymous_namespace_::s_ExecuteUriScheme
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::ShellExecuteCallTelephone(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        IUnknown *a2)
{
  int TelephoneNumberUri; // ebx
  void *v5; // rcx
  PCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+60h] [rbp+20h] BYREF

  pszPath = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v8 = -1LL;
  v9 = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &pszPath);
  if ( TelephoneNumberUri >= 0 )
  {
    ppv = 0LL;
    TelephoneNumberUri = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TelephoneNumberUri >= 0 )
    {
      TelephoneNumberUri = anonymous_namespace_::s_ExecuteUriScheme((unsigned __int16 *)pszPath, (IShellItem *)ppv, a2);
    }
    v5 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)TelephoneNumberUri;
}
