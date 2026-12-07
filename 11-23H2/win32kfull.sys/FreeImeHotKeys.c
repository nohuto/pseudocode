/*
 * XREFs of FreeImeHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FreeImeHotKeys(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  while ( 1 )
  {
    result = SGDGetUserSessionState(a1, a2, a3);
    if ( !*(_QWORD *)(result + 12736) )
    {
      break;
    }
    v3 = *(__int64 **)(SGDGetUserSessionState(v13, v12, v14) + 12736);
    v4 = *v3;
    v7 = SGDGetUserSessionState(v3, v5, v6);
    Win32FreePool(*(void **)(v7 + 12736));
    *(_QWORD *)(SGDGetUserSessionState(v9, v8, v10) + 12736) = v4;
  }
  return result;
}
