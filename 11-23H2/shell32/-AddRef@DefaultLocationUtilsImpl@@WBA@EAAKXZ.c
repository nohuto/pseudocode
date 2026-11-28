/*
 * XREFs of ?AddRef@DefaultLocationUtilsImpl@@WBA@EAAKXZ @ 0x180171D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall DefaultLocationUtilsImpl::AddRef(__int64 a1)
{
  return ApplicationDefaultCategoriesImpl::AddRef((ApplicationDefaultCategoriesImpl *)(a1 - 16));
}
