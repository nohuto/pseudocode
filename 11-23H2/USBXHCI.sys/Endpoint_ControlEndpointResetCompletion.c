/*
 * XREFs of Endpoint_ControlEndpointResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Command_SendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_GetDequeuePointer
 *     ESM_AddEvent
 *     memset
 *     TR_InitializeTransferRing
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Endpoint_ControlEndpointResetCompletion(unsigned __int8 *a1, int a2, __int128 *a3)
{
  __int64 v3; // rbx
  int v6; // ecx
  __int64 v7; // rsi
  unsigned int v8; // r9d
  int v9; // r9d
  __int64 v10; // r8
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v3 = *((_QWORD *)a1 + 6);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3 + 80),
        4u,
        0xDu,
        0x54u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144));
    }
LABEL_8:
    _m_prefetchw((const void *)(v3 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u) & 2) == 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v3 + 296), 12);
    }
    return;
  }
  v6 = a1[60];
  if ( (_BYTE)v6 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(v3 + 80),
        2u,
        0xDu,
        0x55u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL),
        *(_DWORD *)(v3 + 144),
        v6);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v3,
      *(_QWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 24),
      256LL,
      "Endpoint Reset Command failed",
      (__int128 *)(a1 + 24),
      a3);
    Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4102, 0LL, 0LL, *(_QWORD *)(v3 + 16), v3, 0LL);
    goto LABEL_8;
  }
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 144LL);
  TR_InitializeTransferRing(*(_QWORD *)(v3 + 88));
  memset(a1, 0, 0x60uLL);
  v8 = *((_DWORD *)a1 + 9) & 0xFFFF43FF;
  *((_QWORD *)a1 + 5) = Endpoint_ControlEndpointResetSetDequeuePointerCompletion;
  *((_QWORD *)a1 + 6) = v3;
  *((_DWORD *)a1 + 9) = v8 | 0x4000;
  *((_QWORD *)a1 + 3) = Endpoint_GetDequeuePointer(v3, 0);
  *((_DWORD *)a1 + 9) = v9 ^ (v9 ^ (*(_DWORD *)(v3 + 144) << 16)) & 0x1F0000;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 135LL);
  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 10) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  a1[39] = v10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddi(*(PVOID *)(v3 + 80), 4u, v10, 0x56u, MessageGuid);
  }
  Command_SendCommand(v7, (__int64)a1);
}
