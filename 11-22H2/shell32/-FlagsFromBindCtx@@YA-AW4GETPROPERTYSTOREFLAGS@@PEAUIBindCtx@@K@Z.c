/*
 * XREFs of ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x180431F74
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180435630 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1801A0C22 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 */

__int64 __fastcall FlagsFromBindCtx(struct IBindCtx *a1)
{
  unsigned int v2; // ebx

  v2 = BindCtx_ContainsObject(a1, L"GPS_HANDLERPROPERTIESONLY") != 0;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_OPENSLOWITEM") )
    v2 |= 0x10u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_FASTPROPERTIESONLY") )
    v2 |= 8u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_DELAYCREATION") )
    v2 |= 0x20u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_BESTEFFORT") )
    v2 |= 0x40u;
  if ( (unsigned int)BindCtx_ContainsObject(a1, L"GPS_NO_OPLOCK") )
    v2 |= 0x80u;
  return v2;
}
