/*
 * XREFs of _anonymous_namespace_::ShellExecuteCallTelephone @ 0x180157FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _anonymous_namespace_::GetTelephoneNumberUri @ 0x180157638 (_anonymous_namespace_--GetTelephoneNumberUri.c)
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x180158620 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 */

__int64 __fastcall anonymous_namespace_::ShellExecuteCallTelephone(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  int TelephoneNumberUri; // ebx
  void *v3; // rcx
  PCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+60h] [rbp+20h] BYREF

  pszPath = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v6 = -1LL;
  v7 = -1LL;
  TelephoneNumberUri = anonymous_namespace_::GetTelephoneNumberUri(a1, &pszPath);
  if ( TelephoneNumberUri >= 0 )
  {
    ppv = 0LL;
    TelephoneNumberUri = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TelephoneNumberUri >= 0 )
      TelephoneNumberUri = anonymous_namespace_::s_ExecuteUriScheme((unsigned __int16 *)pszPath);
    v3 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)TelephoneNumberUri;
}
