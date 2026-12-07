/*
 * XREFs of ?IsUninterceptable@@YAPEAUtagHOTKEY@@PEAIE@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionKeyEventLLHook
 * Callees:
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 */

unsigned __int64 __fastcall IsUninterceptable(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // r8
  unsigned __int64 result; // rax

  v3 = (unsigned __int8)a2;
  v4 = SGDGetUserSessionState(a1, a2, a3);
  result = (unsigned __int64)IsHotKey(*(unsigned int *)(v4 + 13800), v3, v5);
  if ( result )
  {
    result &= -(__int64)((*(_WORD *)(result + 34) & 0x800) != 0);
  }
  return result;
}
