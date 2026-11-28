/*
 * XREFs of SetTEBLangID @ 0x1800C0470
 * Callers:
 *     SetConsoleOutputCP @ 0x1800BF670 (SetConsoleOutputCP.c)
 *     ConsoleCommitState @ 0x1800C0280 (ConsoleCommitState.c)
 * Callees:
 *     GetConsoleLangId @ 0x18003B704 (GetConsoleLangId.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 */

int SetTEBLangID()
{
  int result; // eax
  unsigned __int16 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  result = GetConsoleLangId(&v1);
  if ( result )
    return SetThreadLocale(v1);
  return result;
}
