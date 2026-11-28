/*
 * XREFs of ?OnGetItemCategory@CPerceivedTypeCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x18028CE60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnGetItemCategory(
        CPerceivedTypeCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  a4->lVal = 0;
  a4->vt = 19;
  if ( (*(int (__fastcall **)(struct ICategorizableItem *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &PKEY_PerceivedType,
         &pvar) >= 0 )
  {
    a4->lVal = pvar.lVal + 10;
    PropVariantClear(&pvar);
  }
  return 0LL;
}
