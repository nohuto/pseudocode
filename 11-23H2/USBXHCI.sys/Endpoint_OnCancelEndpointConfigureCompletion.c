/*
 * XREFs of Endpoint_OnCancelEndpointConfigureCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ReportFatalErrorEx
 *     Endpoint_SendClearStallTransfer
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_OnCancelEndpointConfigureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v2 + 80),
        4u,
        0xDu,
        0x4Au,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
        *(_DWORD *)(v2 + 144));
    }
LABEL_11:
    _m_prefetchw((const void *)(v2 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v2 + 32), 2u) & 2) == 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v2 + 296), 12);
    }
    return;
  }
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v2 + 80),
        2u,
        0xDu,
        0x4Cu,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
        *(_DWORD *)(v2 + 144),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalErrorEx(*(_QWORD *)v2, 2u, 4125, 0LL, 0LL, *(_QWORD *)(v2 + 16), v2, 0LL);
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v2 + 80),
      4u,
      0xDu,
      0x4Bu,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
      *(_DWORD *)(v2 + 144));
  }
  Endpoint_SendClearStallTransfer((unsigned __int8 *)v2);
}
