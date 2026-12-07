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
        unsigned __int16 a7,
        int a8,
        __int16 a9,
        __int64 a10)
{
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v16; // [rsp+38h] [rbp-20h]
  __int64 v17; // [rsp+40h] [rbp-18h]

  v13 = -1073741637;
  if ( qword_1C028EDF8 && (int)qword_1C028EDF8() >= 0 )
  {
    LOWORD(v17) = a9;
    LODWORD(v16) = a8;
    return (unsigned int)EditionPostKeyboardInputMessage(a1, a2, v14, a4, a5, a6, a7, v16, v17, a10);
  }
  return v13;
}
