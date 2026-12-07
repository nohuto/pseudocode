/*
 * XREFs of NtUserGetCaretPos
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

BOOL NtUserGetCaretPos(LPPOINT lpPoint)
{
  __int64 v1; // rdx
  _BYTE *v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+60h] [rbp+18h]

  EnterSharedCrit(lpPoint, v1);
  v3 = lpPoint;
  if ( (unsigned __int64)lpPoint >= MmUserProbeAddress )
  {
    v3 = (_BYTE *)MmUserProbeAddress;
  }
  *v3 = *v3;
  v3[7] = v3[7];
  v8 = *((_QWORD *)PtiCurrentShared() + 55);
  lpPoint->x = *(_DWORD *)(v8 + 324);
  lpPoint->y = *(_DWORD *)(v8 + 328);
  UserSessionSwitchLeaveCrit(v8, v4, v5, v6);
  return 1;
}
