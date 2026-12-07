/*
 * XREFs of SetDebugHotKeys
 * Callers:
 *     RawInputThread
 * Callees:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 */

__int64 SetDebugHotKeys()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // zf
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0;
  FastGetProfileDword(0LL, 21LL, (__int64)L"UserDebuggerHotkey", 0LL, (__int64)&v15);
  v3 = v15;
  if ( !v15 )
  {
    if ( *(_BYTE *)(SGDGetUserSessionState(v1, v0, v2) + 12576) == 2
      || *(_BYTE *)(SGDGetUserSessionState(v5, v4, v6) + 12576) == 4
      || *(_BYTE *)(SGDGetUserSessionState(v8, v7, v9) + 12576) == 7
      || (v14 = *(_BYTE *)(SGDGetUserSessionState(v12, v11, v13) + 12576) == 8, v3 = 109, v14) )
    {
      v3 = 123;
    }
    v15 = v3;
  }
  _RegisterHotKey((struct tagWND *)1, 0LL, 0xFFFFFFFB, 0, v3, 0LL);
  return _RegisterHotKey((struct tagWND *)1, 0LL, 0xFFFFFFFA, 4, v15, 0LL);
}
