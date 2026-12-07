/*
 * XREFs of ApiSetEditionHandleRawInput
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionHandleRawInput
 */

__int64 __fastcall ApiSetEditionHandleRawInput(
        unsigned int a1,
        unsigned int a2,
        char a3,
        char a4,
        int a5,
        __int64 a6,
        __int16 a7,
        unsigned __int16 a8,
        int a9,
        __int64 a10)
{
  unsigned int v10; // ebx
  __int64 v15; // r8

  v10 = 0;
  if ( qword_1C028E740 && (int)qword_1C028E740() >= 0 )
  {
    LOBYTE(v15) = a3;
    return (unsigned int)EditionHandleRawInput(a1, a2, v15, a4, a5, a6, a7, a8, a9, a10);
  }
  return v10;
}
