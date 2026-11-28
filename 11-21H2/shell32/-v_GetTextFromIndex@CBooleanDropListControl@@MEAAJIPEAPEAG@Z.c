/*
 * XREFs of ?v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z @ 0x180360A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180360F40 (-v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CBooleanDropListControl::v_GetTextFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int ValueFromIndex; // ebx
  __int64 v6; // rcx
  HRESULT v7; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  ValueFromIndex = CBooleanDropListControl::v_GetValueFromIndex(this, a2, &propvar);
  if ( ValueFromIndex >= 0 )
  {
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
      v7 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v6 + 176LL))(
             v6,
             &propvar,
             *((unsigned int *)this + 35),
             a3);
    else
      v7 = PropVariantToStringAlloc(&propvar, a3);
    ValueFromIndex = v7;
    PropVariantClear(&propvar);
  }
  return (unsigned int)ValueFromIndex;
}
