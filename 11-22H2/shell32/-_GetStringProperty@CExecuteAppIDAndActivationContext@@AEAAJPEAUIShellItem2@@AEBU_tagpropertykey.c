/*
 * XREFs of ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1804F9790
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1804F8980 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExecuteAppIDAndActivationContext::_GetStringProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  propvar.vt = 0;
  v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, PROPVARIANT *))a2->lpVtbl->GetProperty)(
         a2,
         a3,
         &propvar);
  if ( v5 >= 0 )
  {
    *a4 = 0LL;
    if ( propvar.vt )
      v5 = PropVariantToStringAlloc(&propvar, a4);
    else
      v5 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
