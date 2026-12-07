/*
 * XREFs of ApiSetEditionNotifyShellLanguageHook
 * Callers:
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionNotifyShellLanguageHook(__int64 a1, __int64 a2, unsigned int a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E6A0;
  if ( qword_1C028E6A0 )
  {
    result = (__int64 (*)(void))qword_1C028E6A0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E6A8;
      if ( qword_1C028E6A8 )
      {
        return (__int64 (*)(void))qword_1C028E6A8(a1, a2, a3);
      }
    }
  }
  return result;
}
