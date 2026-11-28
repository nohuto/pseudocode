/*
 * XREFs of ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x180091B78
 * Callers:
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800919D4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18013B34C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180165258 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 *     ?ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z @ 0x1801EE744 (-ConvertQpcToTicks@TimeStampManager@Diagnostics@Microsoft@@QEAA_J_J@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_ScaleCompute(unsigned __int64 this, unsigned __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // r9
  unsigned __int128 v5; // rax

  v3 = this;
  if ( a3 )
  {
    v5 = this * (unsigned __int128)a2;
    if ( a3 < 0x40u )
      return ((unsigned __int64)v5 >> a3) | (*((_QWORD *)&v5 + 1) << (64 - a3));
    else
      return *((_QWORD *)&v5 + 1) >> (a3 - 64);
  }
  return v3;
}
