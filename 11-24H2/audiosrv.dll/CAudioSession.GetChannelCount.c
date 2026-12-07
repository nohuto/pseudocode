/*
 * XREFs of ?GetChannelCount@CAudioSession@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Sd
 */

__int64 __fastcall CAudioSession::GetChannelCount(_RTL_CRITICAL_SECTION *this, unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int SpinCount; // [rsp+20h] [rbp-18h]

  v2 = this + 20;
  EnterCriticalSection(this + 20);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    SpinCount = this[23].SpinCount;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
      &this[18].DebugInfo->Type,
      SpinCount);
  }
  *a2 = this[23].SpinCount;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
