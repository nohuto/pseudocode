/*
 * XREFs of SHUserSetPasswordHint @ 0x18063F570
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18063DC4C (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall SHUserSetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rax
  int AccountProps; // ebx
  HRESULT v6; // esi
  __int16 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  struct IPropertyStore *v10; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = SHCoInitialize();
      AccountProps = _GetAccountProps(a1, &v10);
      if ( AccountProps >= 0 )
      {
        v8 = 31;
        v9 = a2;
        AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v10->lpVtbl->SetValue)(
                         v10,
                         &PKEY_SAM_PasswordHint,
                         &v8);
        if ( AccountProps >= 0 )
          AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Commit)(v10);
        ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
      }
      if ( !v6 )
        CoUninitialize();
    }
    else
    {
      return (unsigned int)-2147023153;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
