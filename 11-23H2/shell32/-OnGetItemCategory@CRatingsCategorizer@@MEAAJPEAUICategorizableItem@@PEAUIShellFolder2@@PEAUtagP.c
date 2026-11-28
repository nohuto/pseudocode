/*
 * XREFs of ?OnGetItemCategory@CRatingsCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x1802DB540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z @ 0x1804C8030 (-NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CRatingsCategorizer::OnGetItemCategory(
        CRatingsCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // edi
  ULONG v6; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->bstrblobVal.pData = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct ICategorizableItem *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &PKEY_Rating,
         &propvarIn);
  if ( v5 >= 0 )
  {
    v6 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    if ( v6 )
    {
      v5 = NormalizeRating(v6, a4);
    }
    else
    {
      a4->lVal = -10;
      a4->vt = 19;
      v5 = 0;
    }
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v5;
}
