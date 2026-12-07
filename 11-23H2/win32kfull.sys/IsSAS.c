/*
 * XREFs of ?IsSAS@@YA_NEPEAI@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     EditionDoHotKeys
 *     EditionIsSAS
 *     EditionKeyEventLLHook
 * Callees:
 *     <none>
 */

bool __fastcall IsSAS(__int64 a1, unsigned int *a2, __int64 a3)
{
  int v3; // esi
  int v4; // ebp
  __int64 i; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  bool result; // al
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // ecx

  v3 = 0;
  v4 = (unsigned __int8)a1;
  for ( i = 0LL; ; i += 8LL )
  {
    if ( !*(_DWORD *)(i + SGDGetUserSessionState(a1, a2, a3) + 13812) )
    {
      return 0;
    }
    if ( v4 == *(_DWORD *)(i + SGDGetUserSessionState(v8, v7, v9) + 13812) )
    {
      v11 = *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13804);
      if ( v11 == *(_DWORD *)(i + SGDGetUserSessionState(v13, v12, v14) + 13808) )
      {
        break;
      }
    }
    if ( (unsigned int)++v3 >= 2 )
    {
      return 0;
    }
  }
  v15 = *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13804);
  result = 1;
  *a2 = v15;
  return result;
}
