/*
 * XREFs of RawInputRequestedForMouse
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     EditionHandleRawInputThrottlingTimer
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInputRequestedForMouse(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx

  v6 = 0;
  if ( *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16860)
    || *(_DWORD *)(SGDGetUserSessionState(v4, v3, v5) + 15964) )
  {
    return 1;
  }
  return v6;
}
