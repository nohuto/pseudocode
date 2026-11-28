/*
 * XREFs of IsSHExecuteErrorMessageBoxPresent @ 0x18011590C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010C9A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHExecuteErrorMessageBoxPresent()
{
  char result; // al

  if ( dword_180756908 == 1 )
    return 1;
  if ( dword_180756908 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180756908 = 2;
  return result;
}
