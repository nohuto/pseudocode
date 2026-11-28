/*
 * XREFs of CheckAndRecoverFromStopS0IdleLeak @ 0x1C0020AE0
 * Callers:
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdql @ 0x1C00212C8 (WPP_RECORDER_SF_qdql_ea_1C00212C8.c)
 */

__int64 __fastcall CheckAndRecoverFromStopS0IdleLeak(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 264);
  if ( (_DWORD)result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      result = WPP_RECORDER_SF_qdql(*(_QWORD *)(a1 + 672), a2, a3, a4);
    while ( *(int *)(a2 + 264) > 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 264));
      result = HidpFdoReleasePoFxPowerReferenceWithTag(a1, 16, 0);
    }
  }
  return result;
}
