/*
 * XREFs of VariantInit @ 0x1800A2B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall VariantInit(VARIANTARG *pvarg)
{
  *(_OWORD *)&pvarg->vt = 0LL;
  pvarg->pRecInfo = 0LL;
}
