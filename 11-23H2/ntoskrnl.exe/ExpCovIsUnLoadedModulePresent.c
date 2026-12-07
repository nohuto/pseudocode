/*
 * XREFs of ExpCovIsUnLoadedModulePresent
 * Callers:
 *     ExpCovQueryInformation
 *     ExpCovResetInformation
 * Callees:
 *     ExpCovIsModulePresent
 */

bool __fastcall ExpCovIsUnLoadedModulePresent(const UNICODE_STRING *a1, int a2, const UNICODE_STRING *a3, void *a4)
{
  __int64 Buffer; // rdx

  Buffer = (__int64)a1[3].Buffer;
  return Buffer && ExpCovIsModulePresent(a1 + 1, Buffer, a2, a3, a4);
}
