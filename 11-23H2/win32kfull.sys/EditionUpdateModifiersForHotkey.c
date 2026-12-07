/*
 * XREFs of EditionUpdateModifiersForHotkey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateModifiersForHotkey(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = a2;
  if ( (_DWORD)a1 )
  {
    result = SGDGetUserSessionState(a1, a2, a3);
    *(_DWORD *)(result + 13800) &= ~v3;
  }
  else
  {
    result = SGDGetUserSessionState(a1, a2, a3);
    *(_DWORD *)(result + 13800) |= v3;
  }
  return result;
}
