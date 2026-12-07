/*
 * XREFs of ?ApplyKeyStateUpdate@@YAXE_N@Z
 * Callers:
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     UpdateAsyncKeyState
 *     UpdateRawKeyState
 */

void __fastcall ApplyKeyStateUpdate(__int64 a1, char a2)
{
  unsigned __int8 v3; // di

  v3 = a1;
  UpdateRawKeyState(a1, a2);
  UpdateAsyncKeyState(gpqForeground, v3, a2);
}
