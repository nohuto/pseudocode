/*
 * XREFs of CmSiProcessTupleInitialize
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     <none>
 */

void CmSiProcessTupleInitialize()
{
  CmpRegistryProcess = 0LL;
  *(_OWORD *)&xmmword_140C13F30 = 0LL;
  xmmword_140C13F40 = 0LL;
}
