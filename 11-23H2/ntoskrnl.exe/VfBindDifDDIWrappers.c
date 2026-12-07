/*
 * XREFs of VfBindDifDDIWrappers
 * Callers:
 *     DifRegisterPlugin
 * Callees:
 *     ViBindDifThunkNormal
 */

bool __fastcall VfBindDifDDIWrappers(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // r10

  return ViBindDifThunkNormal((__int64)&VfDifThunks, a2, a1, a2, a3)
      || ViBindDifThunkNormal((__int64)&VfPoolThunks, v3, v4, v5, v6)
      || ViBindDifThunkNormal((__int64)&VfRegularThunks, v7, v8, v9, v10) != 0;
}
