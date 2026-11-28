/*
 * XREFs of PropVariantToBuffer @ 0x1801997E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

HRESULT __stdcall PropVariantToBuffer(const PROPVARIANT *const propvar, void *pv, UINT cb)
{
  memset_0(pv, 0, cb);
  return -2147024769;
}
