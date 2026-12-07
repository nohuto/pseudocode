/*
 * XREFs of ?HampSessionReleaseLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 * Callers:
 *     ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 *     ?HampSessionLogoff@@YAJPEAU_HAM_SESSION@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callees:
 *     CempLockTrackerMarkReleased
 */

void __fastcall HampSessionReleaseLockExclusive(struct _HAM_SESSION *a1, __int64 a2)
{
  CempLockTrackerMarkReleased(HampLockTrackerId, a2, 8u);
  *((_DWORD *)a1 + 26) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 12);
}
