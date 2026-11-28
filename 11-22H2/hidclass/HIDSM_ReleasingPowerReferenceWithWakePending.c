/*
 * XREFs of HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0021720
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_ReleasingPowerReferenceWithWakePending(__int64 a1)
{
  HidpFdoReleasePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1, 0);
  return 2013LL;
}
