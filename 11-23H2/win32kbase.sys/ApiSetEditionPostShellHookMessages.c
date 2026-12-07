/*
 * XREFs of ApiSetEditionPostShellHookMessages
 * Callers:
 *     ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetStickyKeys@@YAHKPEAXHHPEAH@Z
 *     ?SpiSetToggleKeys@@YAHKPEAXHHPEAH@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionPostShellHookMessages(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028DD38;
  if ( qword_1C028DD38 )
  {
    result = (__int64 (*)(void))qword_1C028DD38();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028DD40;
      if ( qword_1C028DD40 )
      {
        return (__int64 (*)(void))qword_1C028DD40(11LL, a2, a3, a4);
      }
    }
  }
  return result;
}
