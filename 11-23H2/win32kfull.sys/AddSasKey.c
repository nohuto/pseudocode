/*
 * XREFs of ?AddSasKey@@YAHII@Z
 * Callers:
 *     ?_RegisterHotKey@@YAHPEAUtagWND@@P6AX_K_J@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AddSasKey(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // rdi
  int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8

  v3 = 0LL;
  v4 = a2;
  v5 = 0LL;
  v6 = a1;
  do
  {
    if ( !*(_DWORD *)(v5 + SGDGetUserSessionState(a1, a2, a3) + 13812) )
    {
      *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 8 * v3 + 13812) = v6;
      *(_DWORD *)(SGDGetUserSessionState(v8, v7, v9) + 8 * v3 + 13808) = v4;
      return 1LL;
    }
    v3 = (unsigned int)(v3 + 1);
    v5 += 8LL;
  }
  while ( (unsigned int)v3 < 2 );
  return 0LL;
}
