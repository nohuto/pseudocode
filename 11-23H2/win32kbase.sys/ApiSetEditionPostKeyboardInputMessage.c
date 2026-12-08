/*
 * XREFs of ApiSetEditionPostKeyboardInputMessage
 * Callers:
 *     NtUserPostKeyboardInputMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionPostKeyboardInputMessage
 */

__int64 __fastcall ApiSetEditionPostKeyboardInputMessage(
        unsigned int a1,
        char a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int16 a6,
        unsigned __int16 a7)
{
  unsigned int v10; // ebx
  __int64 v11; // r8

  v10 = -1073741637;
  if ( qword_1C028EDF8 && (int)qword_1C028EDF8() >= 0 )
  {
    return (unsigned int)EditionPostKeyboardInputMessage(a1, a2, v11, a4, a5, a6, a7);
  }
  return v10;
}
