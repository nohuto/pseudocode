/*
 * XREFs of ?Release@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x180171930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ApplicationDefaultCategoriesImpl::Release(__int64 a1)
{
  return DefaultLocationUtilsImpl::Release((DefaultLocationUtilsImpl *)(a1 - 8));
}
