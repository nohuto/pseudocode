/*
 * XREFs of VerifierMmGetSystemRoutineAddress
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfThunkHookExportAddress
 */

unsigned __int8 *__fastcall VerifierMmGetSystemRoutineAddress(const UNICODE_STRING *a1)
{
  unsigned __int8 *result; // rax

  result = (unsigned __int8 *)((__int64 (*)(void))pXdvMmGetSystemRoutineAddress)();
  if ( result )
  {
    return VfThunkHookExportAddress(result, a1);
  }
  return result;
}
