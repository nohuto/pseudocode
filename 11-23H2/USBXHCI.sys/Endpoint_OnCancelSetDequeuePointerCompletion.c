/*
 * XREFs of Endpoint_OnCancelSetDequeuePointerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_StreamsOnCancelSetDequeuePointerComplete
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddL
 */

void __fastcall Endpoint_OnCancelSetDequeuePointerCompletion(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rbx
  int v6; // edx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD *)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v3 + 80),
        4u,
        0xDu,
        0x3Eu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144),
        *(unsigned __int16 *)(a1 + 34));
    }
LABEL_8:
    _m_prefetchw((const void *)(v3 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u) & 2) != 0 )
    {
      return;
    }
    v6 = 12;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL(
        *(PVOID *)(v3 + 80),
        2u,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        0x3Fu,
        MessageGuid);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v3,
      *(_QWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 24),
      512LL,
      "Set Dequeue Pointer command following a Stop Endpoint command failed",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4106, 0LL, 0LL, *(_QWORD *)(v3 + 16), v3, 0LL);
    goto LABEL_8;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddL(
      *(PVOID *)(v3 + 80),
      4u,
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
      0x40u,
      MessageGuid);
  }
  if ( *(_BYTE *)(v3 + 37) )
  {
    Endpoint_StreamsOnCancelSetDequeuePointerComplete(v3, *(unsigned __int16 *)(a1 + 34));
    return;
  }
  v6 = 16;
LABEL_15:
  ESM_AddEvent((KSPIN_LOCK *)(v3 + 296), v6);
}
