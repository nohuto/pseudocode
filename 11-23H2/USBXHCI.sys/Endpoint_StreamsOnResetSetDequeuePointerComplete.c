/*
 * XREFs of Endpoint_StreamsOnResetSetDequeuePointerComplete
 * Callers:
 *     Endpoint_OnResetSetDequeuePointer
 *     Endpoint_OnResetSetDequeuePointerCompletion
 * Callees:
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dddd
 */

void __fastcall Endpoint_StreamsOnResetSetDequeuePointerComplete(__int64 *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  signed __int32 v4; // edi

  v2 = *a1;
  v3 = *(_QWORD *)(*a1 + 136);
  v4 = _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_dddd(
      *(PVOID *)(v2 + 80),
      5u,
      0xDu,
      0x29u,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v2 + 16) + 135LL),
      *(_DWORD *)(v2 + 144),
      a2,
      v4);
  }
  if ( v4 == *(_DWORD *)(v3 + 8) )
  {
    *(_DWORD *)(v2 + 288) = 0;
    ESM_AddEvent((KSPIN_LOCK *)(v2 + 296), 16);
  }
}
