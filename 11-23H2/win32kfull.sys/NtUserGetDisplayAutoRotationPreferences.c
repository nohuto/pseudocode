/*
 * XREFs of NtUserGetDisplayAutoRotationPreferences
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

BOOL NtUserGetDisplayAutoRotationPreferences(ORIENTATION_PREFERENCE *pOrientation)
{
  __int64 v1; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rdx

  EnterSharedCrit(pOrientation, v1);
  v3 = *(unsigned int *)(*((_QWORD *)PtiCurrentShared() + 54) + 936LL);
  v5 = pOrientation;
  if ( (unsigned __int64)pOrientation >= MmUserProbeAddress )
  {
    v5 = (_DWORD *)MmUserProbeAddress;
  }
  *v5 = *v5;
  *pOrientation = v3;
  UserSessionSwitchLeaveCrit(MmUserProbeAddress, v5, v3, v4);
  return 1;
}
