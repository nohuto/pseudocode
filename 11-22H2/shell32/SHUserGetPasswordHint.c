/*
 * XREFs of SHUserGetPasswordHint @ 0x18063F4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18063DC4C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     IPropertyStore_GetString @ 0x18064A934 (IPropertyStore_GetString.c)
 */

__int64 __fastcall SHUserGetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  HRESULT v4; // esi
  int AccountProps; // ebx
  struct IPropertyStore *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = SHCoInitialize();
    AccountProps = _GetAccountProps(a1, &v7);
    if ( AccountProps >= 0 )
    {
      AccountProps = IPropertyStore_GetString(v7, &PKEY_SAM_PasswordHint, a2);
      if ( AccountProps < 0 )
        AccountProps = -2147024894;
      ((void (*)(void))v7->lpVtbl->Release)();
    }
    if ( !v4 )
      CoUninitialize();
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
