/*
 * XREFs of PowerUpdateBrightnessLevels
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall PowerUpdateBrightnessLevels(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rcx
  __int64 result; // rax

  v1 = *(_DWORD *)(SGDGetUserSessionState(a1) + 3116);
  *(_DWORD *)(SGDGetUserSessionState(v2) + 3088) = v1;
  v4 = *(_DWORD *)(SGDGetUserSessionState(v3) + 3116);
  *(_DWORD *)(SGDGetUserSessionState(v5) + 3092) = v4;
  v7 = *(_DWORD *)(SGDGetUserSessionState(v6) + 3132);
  *(_DWORD *)(SGDGetUserSessionState(v8) + 3096) = v7;
  v10 = *(_DWORD *)(SGDGetUserSessionState(v9) + 3132);
  result = SGDGetUserSessionState(v11);
  *(_DWORD *)(result + 3100) = v10;
  return result;
}
