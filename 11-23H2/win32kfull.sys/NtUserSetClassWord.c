/*
 * XREFs of NtUserSetClassWord
 * Callers:
 *     <none>
 * Callees:
 *     _SetClassWord
 */

USHORT NtUserSetClassWord(HWND WindowHandle, LONG Index, USHORT NewWord)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  USHORT v11; // bx

  EnterCrit(0LL, 0LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v11 = 0;
  if ( v6 )
  {
    v11 = SetClassWord(v6, Index, NewWord);
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v11;
}
