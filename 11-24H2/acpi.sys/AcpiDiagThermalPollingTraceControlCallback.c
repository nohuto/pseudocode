/*
 * XREFs of AcpiDiagThermalPollingTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagRequeueThermalPollingTimer
 */

void __fastcall AcpiDiagThermalPollingTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  __int64 v4; // rcx

  v4 = 0LL;
  if ( ControlCode )
  {
    if ( ControlCode == 1 )
    {
      while ( (unsigned int)v4 < 5 )
      {
        if ( (MatchAnyKeyword & AcpiDiagThermalPollingIntervals[2 * (unsigned int)v4]) != 0 )
        {
          v4 = AcpiDiagThermalPollingIntervals[2 * (unsigned int)v4 + 1];
          if ( AcpiDiagThermalPollingInterval == v4 )
          {
            return;
          }
          goto LABEL_7;
        }
        LODWORD(v4) = v4 + 1;
      }
    }
  }
  else
  {
LABEL_7:
    AcpiDiagThermalPollingInterval = v4;
    AcpiDiagRequeueThermalPollingTimer();
  }
}
