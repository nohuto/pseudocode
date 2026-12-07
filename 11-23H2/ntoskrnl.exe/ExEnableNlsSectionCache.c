/*
 * XREFs of ExEnableNlsSectionCache
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

_QWORD *ExEnableNlsSectionCache()
{
  _QWORD *result; // rax

  result = PsGetCurrentServerSiloGlobals();
  *(_QWORD *)(result[132] + 8LL) = 1LL;
  return result;
}
