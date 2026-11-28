/*
 * XREFs of IsSHExecuteErrorMessageBoxPresent @ 0x1800FB90C
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800F2550 (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHExecuteErrorMessageBoxPresent()
{
  char result; // al

  if ( dword_180825960 == 1 )
    return 1;
  if ( dword_180825960 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_180825960 = 2;
  return result;
}
