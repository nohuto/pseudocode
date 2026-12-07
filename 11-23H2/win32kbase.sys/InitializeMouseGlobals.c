/*
 * XREFs of ?InitializeMouseGlobals@@YAJXZ
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall InitializeMouseGlobals(__int64 a1)
{
  __int64 v1; // rax

  v1 = SGDGetUserSessionState(a1);
  *(_DWORD *)(v1 + 15964) = -1;
  v1 += 14360LL;
  *(_DWORD *)v1 = 500;
  *(_DWORD *)(v1 + 4) = 1;
  *(_OWORD *)(v1 + 1640) = (unsigned __int64)CMouseAcceleration_CreateInstance;
  *(_QWORD *)(v1 + 1656) = 0LL;
  *(_OWORD *)(v1 + 1664) = (unsigned __int64)CTouchpadAcceleration_CreateInstance;
  *(_QWORD *)(v1 + 1680) = 1LL;
  return 0LL;
}
