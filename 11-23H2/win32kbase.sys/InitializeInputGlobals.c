/*
 * XREFs of ?InitializeInputGlobals@@YAJXZ
 * Callers:
 *     InputInitialize
 * Callees:
 *     ?InitializeKeyboardGlobals@@YAJXZ
 *     ?InitializeMouseGlobals@@YAJXZ
 *     ?InitializeSensorGlobals@@YAJXZ
 */

__int64 __fastcall InitializeInputGlobals(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  *(_DWORD *)(SGDGetUserSessionState(a1) + 3456) = 0;
  result = InitializeSensorGlobals(v1);
  if ( (int)result >= 0 )
  {
    result = InitializeKeyboardGlobals(v3);
    if ( (int)result >= 0 )
    {
      result = InitializeMouseGlobals(v4);
      if ( (int)result >= 0 )
      {
        v6 = SGDGetUserSessionState(v5);
        *(_QWORD *)(v6 + 16880) = v6 + 16880;
        *(_QWORD *)(v6 + 16888) = v6 + 16880;
        v7 = SGDGetUserSessionState(v6 + 16880);
        *(_WORD *)(v7 + 17152) = 1;
        *(_DWORD *)(v7 + 17156) = 1;
        *(_DWORD *)(SGDGetUserSessionState(1LL) + 17368) = 0;
        return 0LL;
      }
    }
  }
  return result;
}
