/*
 * XREFs of RemoteThinwireStats
 * Callers:
 *     NtUserRemoteThinwireStats
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteThinwireStats(_OWORD *Address, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx

  v3 = WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  if ( (_BYTE)a2 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      20LL,
      4u,
      3u,
      0x14u,
      (LPGUID)&WPP_38afe8d8a8303f1671169ac824553c0d_Traceguids);
  }
  if ( PsGetCurrentProcess(v3, a2) != gpepCSRSS )
  {
    return 3221225506LL;
  }
  if ( !gpThinWireCache )
  {
    return 3221225486LL;
  }
  ProbeForWrite(Address, 0x54uLL, 1u);
  *Address = *gpThinWireCache;
  Address[1] = *(_OWORD *)(gpThinWireCache + 16LL);
  Address[2] = *(_OWORD *)(gpThinWireCache + 32LL);
  Address[3] = *(_OWORD *)(gpThinWireCache + 48LL);
  Address[4] = *(_OWORD *)(gpThinWireCache + 64LL);
  *((_DWORD *)Address + 20) = *(_DWORD *)(gpThinWireCache + 80LL);
  return 0LL;
}
