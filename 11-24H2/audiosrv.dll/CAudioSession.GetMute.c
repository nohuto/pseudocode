/*
 * XREFs of ?GetMute@CAudioSession@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Sd
 */

__int64 __fastcall CAudioSession::GetMute(_RTL_CRITICAL_SECTION *this, int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int DebugInfo_high; // [rsp+20h] [rbp-18h]

  v2 = this + 20;
  EnterCriticalSection(this + 20);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    DebugInfo_high = HIDWORD(this[21].DebugInfo);
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
      &this[18].DebugInfo->Type,
      DebugInfo_high);
  }
  *a2 = HIDWORD(this[21].DebugInfo);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
