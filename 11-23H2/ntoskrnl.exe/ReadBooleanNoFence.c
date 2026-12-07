/*
 * XREFs of ReadBooleanNoFence
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UCHAR __stdcall ReadBooleanNoFence(const volatile BOOLEAN *Source)
{
  return *Source;
}
