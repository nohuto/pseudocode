/*
 * XREFs of IsOleInitializePresent @ 0x18010F228
 * Callers:
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x1800E31D8 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010C9A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOleInitializePresent()
{
  char result; // al

  if ( dword_180756680 == 1 )
    return 1;
  if ( dword_180756680 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180756680 = 2;
  return result;
}
