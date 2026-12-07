/*
 * XREFs of RIMFindSiblingMouseDeviceWorker
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMIsParentCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMFindSiblingMouseDeviceWorker(__int64 a1, __int64 a2, _QWORD *a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned int v7; // ebx
  char v8; // dl
  _QWORD **v9; // rsi
  _QWORD *i; // rdi
  __int64 v11; // rdx
  int v12; // eax

  v6 = WPP_GLOBAL_Control;
  v7 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Bu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a2);
  }
  if ( (*(_DWORD *)(a2 + 200) & 0x80u) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2121);
  }
  *a3 = 0LL;
  v9 = (_QWORD **)(SGDGetUserSessionState(v6) + 320);
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    if ( !*(_BYTE *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64)) + 0x30) )
    {
      v12 = *(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                      + 0xB8);
      if ( (v12 & 0x2000) == 0
        && (v12 & 0x400) == 0
        && (*(_BYTE *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                     + 0x914) & 1) != 0 )
      {
        v11 = (unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64);
        if ( (unsigned int)RIMIsParentCommon(a2, v11, a1, *(_WORD *)(v11 + 882), *(_WORD *)(v11 + 884)) )
        {
          RawInputManagerDeviceObjectReference(i - 2);
          *a3 = i - 2;
          return 1;
        }
      }
    }
  }
  return v7;
}
