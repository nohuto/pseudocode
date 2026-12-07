/*
 * XREFs of ?GetChannelVolume@CAudioSession@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     WPP_SF_qdg
 */

__int64 __fastcall CAudioSession::GetChannelVolume(CAudioSession *this, unsigned int a2, float *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 v4; // rbp
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 736);
  v4 = a2;
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  if ( (unsigned int)v4 < *((_DWORD *)this + 222) )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v9 = v4;
      WPP_SF_qdg(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
        this,
        v9,
        *(float *)(*((_QWORD *)this + 112) + 4 * v4));
    }
    *a3 = *(float *)(*((_QWORD *)this + 112) + 4 * v4);
  }
  else
  {
    v7 = -2147024809;
    AudSrvTraceLoggingErrorHelper("CAudioSession::GetChannelVolume", 1026, -2147024809);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v7;
}
