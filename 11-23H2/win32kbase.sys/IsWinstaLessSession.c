/*
 * XREFs of ?IsWinstaLessSession@@YA_NXZ
 * Callers:
 *     _GetKeyboardLayout
 *     VKFromVSC
 * Callees:
 *     ApiSetEditionGetProcessWindowStation
 */

bool IsWinstaLessSession(void)
{
  return ApiSetEditionGetProcessWindowStation() == 0;
}
