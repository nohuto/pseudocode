/*
 * XREFs of RIMFindSiblingPointerDeviceForMouseWorker
 * Callers:
 *     RIMCreateDev
 *     RIMFindSiblingPointerDeviceForMouse
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMIsParentCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMFindSiblingPointerDeviceForMouseWorker(__int64 a1, _QWORD *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned int v5; // ebx
  char v6; // dl
  _QWORD **v7; // rsi
  _QWORD *i; // rdi
  __int64 v9; // rdx
  int v11; // eax

  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Cu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a1);
  }
  if ( *(_BYTE *)(a1 + 48) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2192);
  }
  *a2 = 0LL;
  v7 = (_QWORD **)(SGDGetUserSessionState(v4) + 320);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    if ( *(_BYTE *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64)) + 0x30) == 2 )
    {
      v11 = *(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                      + 0xB8);
      if ( (v11 & 0x2000) == 0
        && (v11 & 0x400) == 0
        && (*(_DWORD *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                      + 0xC8) & 0x80u) != 0
        && (*(_BYTE *)(((unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64))
                     + 0x914) & 1) != 0 )
      {
        v9 = (unsigned __int64)(i + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(i - 2) >> 64);
        if ( (unsigned int)RIMIsParentCommon(
                             a1,
                             v9,
                             *(_QWORD *)(v9 + 456),
                             *(_WORD *)(*(_QWORD *)(v9 + 456) + 110LL),
                             *(_WORD *)(*(_QWORD *)(v9 + 456) + 112LL)) )
        {
          RawInputManagerDeviceObjectReference(i - 2);
          *a2 = i - 2;
          return 1;
        }
      }
    }
  }
  return v5;
}
