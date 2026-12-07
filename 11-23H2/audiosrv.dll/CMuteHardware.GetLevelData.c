/*
 * XREFs of ?GetLevelData@CMuteHardware@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetMuteValue@CMuteHardware@@QEAAJPEAH@Z
 */

__int64 __fastcall CMuteHardware::GetLevelData(CMuteHardware *this)
{
  int MuteValue; // eax
  unsigned int v2; // ebx

  MuteValue = CMuteHardware::GetMuteValue(this, (int *)this + 6);
  v2 = MuteValue;
  if ( MuteValue < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CMuteHardware::GetLevelData", 317, MuteValue);
  }
  return v2;
}
