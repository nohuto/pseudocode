/*
 * XREFs of HalRegisterErrataCallbacks
 * Callers:
 *     EmInitSystem
 * Callees:
 *     EmpProviderRegister
 */

__int64 HalRegisterErrataCallbacks()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return EmpProviderRegister(0LL, 0LL, 0, (__int64)&off_1400023E0, 6u, &v1);
}
