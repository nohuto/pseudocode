/*
 * XREFs of ??PWin81@@YA_NAEBUtagSIZE@@0@Z
 * Callers:
 *     ?CalculateMinMaxOverride@Win81@@YAXKUtagSIZE@@PEAJ1QEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 *     ?HeuristicallyPickScaleFactorsForInternalEdidlessBdd@Win81@@YAXUtagSIZE@@IPEAU_DPI_INFORMATION@@@Z
 *     ?SatisfyMinResolutionBarForScaleIdx@Win81@@YAKHUtagSIZE@@QEBUDPI_SCALE_FACTOR_COLLECTION@1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall Win81::operator>=(struct tagSIZE *a1, _DWORD *a2)
{
  return a1->cx >= *a2 && a1->cy >= a2[1];
}
