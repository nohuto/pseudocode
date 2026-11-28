/*
 * XREFs of ?SetKeyState@CExecuteCommandBase@@UEAAJK@Z @ 0x1800EEC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteCommandBase::SetKeyState(CExecuteCommandBase *this, int a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 7) |= 2u;
  result = 0LL;
  *((_DWORD *)this + 8) = a2;
  return result;
}
