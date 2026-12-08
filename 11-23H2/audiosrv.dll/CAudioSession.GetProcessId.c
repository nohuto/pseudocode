/*
 * XREFs of ?GetProcessId@CAudioSession@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetProcessId(const wchar_t **this, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ecx

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, this[82]);
  }
  v4 = *((_DWORD *)this + 162);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 51);
  }
  else
  {
    v5 = *((_DWORD *)this + 160);
  }
  *a2 = v5;
  return v4 != 0 ? 0x889000D : 0;
}
