/*
 * XREFs of HUBHSM_ReportingReStartFailure
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HUBHSM_ReportingReStartFailure(__int64 a1)
{
  _KEVENT *v1; // rcx

  v1 = *(_KEVENT **)(a1 + 960);
  v1[49].Header.LockNV = -1073741823;
  KeSetEvent(v1 + 48, 0, 0);
  return 2053LL;
}
