/*
 * XREFs of ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z @ 0x1804E175C
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1804E13D0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

__int64 __fastcall DVCompareFolderness(IShellFolder *psf, const struct _ITEMID_CHILD *a2, struct IBindCtx *a3)
{
  BOOL v5; // ebx
  struct IBindCtx *v6; // r8
  BOOL v7; // ecx

  v5 = SHGetAttributesWithBindCtx(psf, a2, a3, 541065216) == 0x20000000;
  v7 = SHGetAttributesWithBindCtx(psf, (const struct _ITEMIDLIST_RELATIVE *)a3, v6, 541065216) == 0x20000000;
  if ( v5 )
    return (unsigned int)(v7 - 1);
  else
    return v7;
}
