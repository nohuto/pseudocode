/*
 * XREFs of HideMouseTrails
 * Callers:
 *     <none>
 * Callees:
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 */

void __fastcall HideMouseTrails(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  signed __int32 v10; // edx

  if ( *(int *)(SGDGetUserSessionState(a1, a2, a3) + 15948) > 0 )
  {
    v6 = SGDGetUserSessionState(v4, v3, v5);
    v10 = *(_DWORD *)(SGDGetUserSessionState(v8, v7, v9) + 15944);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 15948)) < v10 )
    {
      CursorApiRouter::MovePointer(
        gpsi,
        *(HDEV *)(gpDispInfo + 40LL),
        *(_DWORD *)(gpsi + 4960LL),
        *(_DWORD *)(gpsi + 4964LL),
        1u);
    }
  }
}
