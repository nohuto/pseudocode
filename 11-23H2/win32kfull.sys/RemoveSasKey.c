/*
 * XREFs of ?RemoveSasKey@@YA_NII@Z
 * Callers:
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callees:
 *     <none>
 */

char __fastcall RemoveSasKey(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // esi
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  v3 = 0;
  v4 = a2;
  v5 = 0LL;
  v6 = a1;
  while ( *(_DWORD *)(v5 + SGDGetUserSessionState(a1, a2, a3) + 13812) != v6
       || *(_DWORD *)(v5 + SGDGetUserSessionState(a1, a2, a3) + 13808) != v4 )
  {
    ++v3;
    v5 += 8LL;
    if ( v3 >= 2 )
    {
      return 0;
    }
  }
  *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13820) = 0;
  *(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 13816) = 0;
  return 1;
}
