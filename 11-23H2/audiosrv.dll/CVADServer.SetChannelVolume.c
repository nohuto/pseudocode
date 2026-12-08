/*
 * XREFs of ?SetChannelVolume@CVADServer@@UEAAJIMPEAH@Z
 * Callers:
 *     AudioServerSetChannelVolume
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetStreamChannelVolume@CAudioStream@@QEAAJIMPEAH@Z
 *     ?ValidateAudioLevel@@YA_NM@Z
 *     WPP_SF_qdg
 */

__int64 __fastcall CVADServer::SetChannelVolume(CVADServer *this, unsigned int a2, float a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  CAudioStream *v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qdg(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_09ae8f41bb453bc35d3b802f4338d8f9_Traceguids,
      this,
      a2,
      a3);
  }
  if ( !ValidateAudioLevel(a3) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2124LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v9 = (CAudioStream *)*((_QWORD *)this + 21);
  if ( !v9 || !*((_DWORD *)this + 40) )
  {
    v10 = -2004287487;
    v11 = 2128LL;
    goto LABEL_15;
  }
  v10 = CAudioStream::SetStreamChannelVolume(v9, a2, a3, a4);
  if ( v10 < 0 )
  {
    v11 = 2129LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v10);
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    return (unsigned int)v10;
  }
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return 0LL;
}
