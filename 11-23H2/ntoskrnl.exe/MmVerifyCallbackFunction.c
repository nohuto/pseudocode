/*
 * XREFs of MmVerifyCallbackFunction
 * Callers:
 *     KeRegisterBoundCallback
 * Callees:
 *     MmVerifyCallbackFunctionCheckFlags
 */

__int64 __fastcall MmVerifyCallbackFunction(unsigned __int64 a1)
{
  return MmVerifyCallbackFunctionCheckFlags(a1, 32);
}
