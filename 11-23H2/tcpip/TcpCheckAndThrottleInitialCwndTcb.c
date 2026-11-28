/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24
 * Callers:
 *     TcpEnterLossRecovery @ 0x1C0029208 (TcpEnterLossRecovery.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C0145CC8 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // esi
  int v3; // ecx
  unsigned int v4; // edx
  int v5; // r14d
  unsigned __int64 v6; // r8
  char v7; // al
  int v8; // [rsp+50h] [rbp-41h]
  char v9; // [rsp+58h] [rbp-39h] BYREF
  int v10; // [rsp+5Ch] [rbp-35h] BYREF
  int v11; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v12[2]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp-19h] BYREF
  int *v14; // [rsp+98h] [rbp+7h]
  __int64 v15; // [rsp+A0h] [rbp+Fh]
  int *v16; // [rsp+A8h] [rbp+17h]
  __int64 v17; // [rsp+B0h] [rbp+1Fh]
  char *v18; // [rsp+B8h] [rbp+27h]
  __int64 v19; // [rsp+C0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 204) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 790);
    v4 = *(_DWORD *)(a1 + 200);
    if ( v4 <= 2 * *(_DWORD *)(a1 + 168) * v3 && (unsigned __int16)v3 > 4u )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0222702 < 0 )
      {
        v8 = 0;
        v12[1] = 0LL;
        v12[0] = a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
          (unsigned int)v12,
          a1,
          v4,
          4,
          0,
          0,
          0,
          v8);
      }
      v5 = *(unsigned __int16 *)(a1 + 790);
      *(_WORD *)(a1 + 790) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v6 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v6 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v6;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (unsigned int)dword_1C021B798 > 5 )
          {
            if ( (unsigned __int8)tlgKeywordOn(&dword_1C021B798, 0x400000000000LL) )
            {
              v10 = TcpPerfImpactedConnections;
              v15 = 4LL;
              v14 = &v10;
              v11 = v5;
              v16 = &v11;
              v7 = (*(_BYTE *)(a1 + 806) >> 1) & 7;
              v17 = 4LL;
              v9 = v7;
              v18 = &v9;
              v19 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (int)&dword_1C021B798,
                (int)&dword_1C01EA35D,
                0,
                0,
                5u,
                (PEVENT_DATA_DESCRIPTOR)v13);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
