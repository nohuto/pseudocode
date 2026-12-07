/*
 * XREFs of Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 * Callers:
 *     <none>
 * Callees:
 *     Command_SendCommand
 *     CommonBuffer_ReleaseBuffer
 *     Controller_ReportFatalErrorEx
 *     Endpoint_GetDequeuePointer
 *     Endpoint_InitializeTransferRing
 *     Endpoint_SetUpConfigureEndpointCommand
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 *     XilEndpoint_CommitStreamContextArrayUpdates
 *     XilEndpoint_FetchStreamContextArray
 */

void __fastcall Endpoint_OnResetEndpointConfigureCompletion_EpDropped(__int64 a1, int a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rcx
  unsigned int i; // ebx
  unsigned __int64 DequeuePointer; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 48);
  v10 = 0LL;
  v3 = *v2;
  v4 = *(_QWORD *)(*(_QWORD *)*v2 + 144LL);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3 + 80),
        4u,
        0xDu,
        0x33u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144));
    }
  }
  else if ( *(_BYTE *)(a1 + 60) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3 + 80),
        4u,
        0xDu,
        0x35u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144));
    }
    if ( (int)XilEndpoint_FetchStreamContextArray(*(_QWORD *)(v3 + 136)) >= 0 )
    {
      v5 = *(_QWORD *)(v3 + 136);
      for ( i = 1; i <= *(_DWORD *)(v5 + 8); v5 = *(_QWORD *)(v3 + 136) )
      {
        Endpoint_InitializeTransferRing((__int64 *)v3, i);
        DequeuePointer = Endpoint_GetDequeuePointer(v3, i);
        v8 = i++;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 32LL) + 16LL) + 16 * v8) = DequeuePointer;
      }
      if ( (int)XilEndpoint_CommitStreamContextArrayUpdates(v5) >= 0 )
      {
        Endpoint_SetUpConfigureEndpointCommand(
          v3,
          0,
          (__int64)Endpoint_OnResetEndpointConfigureCompletion,
          (__int64)v2,
          v2[1],
          0LL,
          &v10,
          v2 + 2);
        v9 = Endpoint_GetDequeuePointer(v3, 0);
        *(_QWORD *)(v10 + 8) = v9;
        Command_SendCommand(v4, (__int64)(v2 + 2));
        return;
      }
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v3 + 80),
        2u,
        0xDu,
        0x34u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144),
        *(unsigned __int8 *)(a1 + 60));
    }
    Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4119, 0LL, 0LL, *(_QWORD *)(v3 + 16), v3, 0LL);
  }
  CommonBuffer_ReleaseBuffer(*(_QWORD *)(*(_QWORD *)v3 + 120LL), v2[1]);
  v2[1] = 0LL;
  *(_DWORD *)(v3 + 288) = 0;
  _m_prefetchw((const void *)(v3 + 32));
  if ( (_InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u) & 2) == 0 )
  {
    ESM_AddEvent((KSPIN_LOCK *)(v3 + 296), 12);
  }
}
