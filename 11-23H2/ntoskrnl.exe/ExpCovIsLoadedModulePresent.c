/*
 * XREFs of ExpCovIsLoadedModulePresent
 * Callers:
 *     ExpCovQueryInfoCallBack
 *     ExpCovResetInfoCallBack
 * Callees:
 *     ExpCovIsModulePresent
 */

bool __fastcall ExpCovIsLoadedModulePresent(__int64 a1, int a2, const UNICODE_STRING *a3, void *a4)
{
  __int64 v5; // rdx

  v5 = *(_QWORD *)(a1 + 128);
  return v5 && ExpCovIsModulePresent((const UNICODE_STRING *)(a1 + 88), v5, a2, a3, a4);
}
