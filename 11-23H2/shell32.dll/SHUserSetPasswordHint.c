/*
 * XREFs of SHUserSetPasswordHint
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHUserSetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rax
  int AccountProps; // ebx
  HRESULT v6; // esi
  __int64 v7; // r8
  __int16 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  struct IPropertyStore *v11; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = SHCoInitialize();
      AccountProps = _GetAccountProps(a1, &v11, v7);
      if ( AccountProps >= 0 )
      {
        v9 = 31;
        v10 = a2;
        AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v11->lpVtbl->SetValue)(
                         v11,
                         &PKEY_SAM_PasswordHint,
                         &v9);
        if ( AccountProps >= 0 )
        {
          AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Commit)(v11);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
      }
      if ( !v6 )
      {
        CoUninitialize();
      }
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
