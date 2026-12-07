/*
 * XREFs of EtwpCheckForEnoughStackSpace
 * Callers:
 *     EtwpWriteToPrivateBuffers
 * Callees:
 *     __security_check_cookie
 *     RtlResetStackOverflow
 */

char EtwpCheckForEnoughStackSpace()
{
  void *v0; // rsp

  v0 = alloca(2176LL);
  return 1;
}
