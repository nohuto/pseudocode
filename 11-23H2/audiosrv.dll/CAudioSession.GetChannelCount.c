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
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = *((_DWORD *)this + 222);
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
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
