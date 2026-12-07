/*
 * XREFs of Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 * Callers:
 *     <none>
 * Callees:
 *     Command_SendCommand
 *     Controller_ReportFatalErrorEx
 *     Endpoint_GetDequeuePointer
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_OnCancelEndpointConfigureCompletion_EpDropped(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 DequeuePointer; // rax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v5 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)v2 + 144LL);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v2 + 80),
        4u,
        0xDu,
        0x47u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
        *(_DWORD *)(v2 + 144));
    }
LABEL_8:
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
        0x48u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
        *(_DWORD *)(v2 + 144),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalErrorEx(*(_QWORD *)v2, 2u, 4119, 0LL, 0LL, *(_QWORD *)(v2 + 16), v2, 0LL);
    goto LABEL_8;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dd(
      *(PVOID *)(v2 + 80),
      4u,
      0xDu,
      0x49u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
      *(_DWORD *)(v2 + 144));
  }
  Endpoint_SetUpConfigureEndpointCommand(
    v2,
    0,
    (__int64)Endpoint_OnCancelEndpointConfigureCompletion,
    v2,
    *(_QWORD *)(v2 + 264),
    0LL,
    &v5,
    (void *)(v2 + 160));
  DequeuePointer = Endpoint_GetDequeuePointer(v2, 0);
  *(_QWORD *)(v5 + 8) = DequeuePointer;
  Command_SendCommand(v3, v2 + 160);
}
