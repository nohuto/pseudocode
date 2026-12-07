/*
 * XREFs of PspSetJobLimitsJobPreCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     PspSetEffectiveJobLimits
 */

__int64 __fastcall PspSetJobLimitsJobPreCallback(__int64 a1, _DWORD *a2)
{
  PspSetEffectiveJobLimits(a1, a2);
  if ( (a2[2] & 1) == 0 && *(_QWORD *)a2 != a1 )
  {
    ExAcquirePushLockExclusiveEx(&qword_140D0C4D0, 0);
    _InterlockedOr((volatile signed __int32 *)(a1 + 1536), 0x100u);
  }
  return 0LL;
}
