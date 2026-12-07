/*
 * XREFs of ApiSetEditionPostRawMouseInputMessage
 * Callers:
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsEditionPostRawMouseInputMessageSupported
 */

__int64 __fastcall ApiSetEditionPostRawMouseInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( (int)IsEditionPostRawMouseInputMessageSupported() >= 0 && qword_1C028EC18 )
  {
    return (unsigned int)qword_1C028EC18(a1, a2, a3, a4, a5);
  }
  return v9;
}
