/*
 * XREFs of ?GetChannelCount@CAudioSession@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Sd
 */

__int64 __fastcall CAudioSession::GetChannelCount(CAudioSession *this, unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v6; // [rsp+20h] [rbp-18h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 736);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v6 = *((_DWORD *)this + 222);
    WPP_SF_Sd(
      WPP_GLOBAL_Control->Logger,
      0x15u,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      *((const wchar_t **)this + 82),
      v6);
  }
  *a2 = *((_DWORD *)this + 222);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
