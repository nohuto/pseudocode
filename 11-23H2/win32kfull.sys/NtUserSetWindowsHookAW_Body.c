/*
 * XREFs of ?NtUserSetWindowsHookAW_Body@@YAPEAUHHOOK__@@HP6A_JH_K_J@ZK@Z
 * Callers:
 *     NtUserSetWindowsHookAW
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     zzzSetWindowsHookEx
 */

__int64 __fastcall NtUserSetWindowsHookAW_Body(int a1, __int64 (*a2)(int, unsigned __int64, __int64), char a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a1;
  v10 = 0;
  v7 = PtiCurrentShared();
  v8 = zzzSetWindowsHookEx(0LL, 0LL, (__int64)v7, v4, (__int64)a2, a3, &v10);
  if ( !v8 )
  {
    return -1LL;
  }
  if ( !v10 || (byte_1C031CD29[v4] & 8) != 0 )
  {
    return v8;
  }
  return v3;
}
