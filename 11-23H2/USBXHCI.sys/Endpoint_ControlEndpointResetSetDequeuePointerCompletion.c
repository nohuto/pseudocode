/*
 * XREFs of Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_ControlEndpointResetSetDequeuePointerCompletion(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rbx
  int v6; // ecx
  int v7; // edx

  v3 = *(_QWORD *)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3 + 80),
        4u,
        0xDu,
        0x51u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144));
    }
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 60);
    if ( (_BYTE)v6 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddL(
          *(PVOID *)(v3 + 80),
          4u,
          0xDu,
          0x52u,
          (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
          1,
          *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
          *(_DWORD *)(v3 + 144));
      }
      *(_DWORD *)(v3 + 288) = 0;
      v7 = 16;
      goto LABEL_13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v3 + 80),
        2u,
        0xDu,
        0x53u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144),
        v6);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v3,
      *(_QWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 24),
      128LL,
      "Set Dequeue pointer command following a Reset Endpoint command failed",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4101, 0LL, 0LL, *(_QWORD *)(v3 + 16), v3, 0LL);
  }
  _m_prefetchw((const void *)(v3 + 32));
  if ( (_InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u) & 2) != 0 )
  {
    return;
  }
  v7 = 12;
LABEL_13:
  ESM_AddEvent((KSPIN_LOCK *)(v3 + 296), v7);
}
