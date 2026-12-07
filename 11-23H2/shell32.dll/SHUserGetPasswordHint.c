/*
 * XREFs of SHUserGetPasswordHint
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IPropertyStore_GetString
 */

__int64 __fastcall SHUserGetPasswordHint(unsigned __int16 *a1, PWSTR *a2)
{
  HRESULT v4; // esi
  __int64 v5; // r8
  int AccountProps; // ebx
  struct IPropertyStore *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = SHCoInitialize();
    AccountProps = _GetAccountProps(a1, &v8, v5);
    if ( AccountProps >= 0 )
    {
      AccountProps = IPropertyStore_GetString((__int64)v8, (__int64)&PKEY_SAM_PasswordHint, a2);
      if ( AccountProps < 0 )
      {
        AccountProps = -2147024894;
      }
      ((void (*)(void))v8->lpVtbl->Release)();
    }
    if ( !v4 )
    {
      CoUninitialize();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
