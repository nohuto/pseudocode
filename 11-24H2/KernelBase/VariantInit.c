/*
 * XREFs of VariantInit @ 0x180197860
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
