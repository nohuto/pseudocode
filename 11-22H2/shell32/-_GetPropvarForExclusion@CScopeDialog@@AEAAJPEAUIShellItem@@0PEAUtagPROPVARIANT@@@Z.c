/*
 * XREFs of ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x18028F538
 * Callers:
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x180290214 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180025740 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CScopeDialog::_GetPropvarForExclusion(
        CScopeDialog *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        struct tagPROPVARIANT *a4)
{
  int inited; // ebx
  __int64 v7; // rbx
  wchar_t *String2; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *String1; // [rsp+28h] [rbp-30h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem *, __int64, wchar_t **))a2->lpVtbl->GetDisplayName)(
             a2,
             2147647488LL,
             &String1);
  if ( inited >= 0 )
  {
    inited = ((__int64 (__fastcall *)(struct IShellItem *, __int64, wchar_t **))a3->lpVtbl->GetDisplayName)(
               a3,
               2147647488LL,
               &String2);
    if ( inited >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( String1[v7] );
      if ( !wcsncmp(String1, String2, (unsigned int)v7) )
      {
        if ( String2[(unsigned int)v7 - 1] != 92 )
          LODWORD(v7) = v7 + 1;
      }
      else
      {
        LODWORD(v7) = 0;
      }
      inited = InitPropVariantFromString(&String2[(unsigned int)v7], a4);
      CoTaskMemFree(String2);
    }
    CoTaskMemFree(String1);
  }
  return (unsigned int)inited;
}
