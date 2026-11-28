/*
 * XREFs of ?Release@ApplicationDefaultCategoriesImpl@@WBA@EAAKXZ @ 0x180171950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ApplicationDefaultCategoriesImpl::Release(__int64 a1)
{
  return DefaultLocationUtilsImpl::Release((DefaultLocationUtilsImpl *)(a1 - 16));
}
