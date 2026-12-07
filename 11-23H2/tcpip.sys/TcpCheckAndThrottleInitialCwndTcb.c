/*
 * XREFs of TcpCheckAndThrottleInitialCwndTcb
 * Callers:
 *     TcpEnterLossRecovery
 *     TcpRtoTimeout
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     TcpQueryMicrosecondCount
 */

void __fastcall TcpCheckAndThrottleInitialCwndTcb(__int64 a1)
{
  unsigned int LockArray_high; // esi
  int v3; // ecx
  int v4; // r14d
  unsigned __int64 v5; // r8
  char v6; // al
  int v7; // [rsp+28h] [rbp-69h]
  int v8; // [rsp+30h] [rbp-61h]
  int v9; // [rsp+38h] [rbp-59h]
  int v10; // [rsp+40h] [rbp-51h]
  int v11; // [rsp+48h] [rbp-49h]
  int v12; // [rsp+50h] [rbp-41h]
  char v13; // [rsp+58h] [rbp-39h] BYREF
  int v14; // [rsp+5Ch] [rbp-35h] BYREF
  int v15; // [rsp+60h] [rbp-31h] BYREF
  GUID v16; // [rsp+68h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+78h] [rbp-19h] BYREF
  int *v18; // [rsp+98h] [rbp+7h]
  __int64 v19; // [rsp+A0h] [rbp+Fh]
  int *v20; // [rsp+A8h] [rbp+17h]
  __int64 v21; // [rsp+B0h] [rbp+1Fh]
  char *v22; // [rsp+B8h] [rbp+27h]
  __int64 v23; // [rsp+C0h] [rbp+2Fh]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(a1 + 204) == -1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 790);
    if ( *(_DWORD *)(a1 + 200) <= (unsigned int)(2 * *(_DWORD *)(a1 + 168) * v3) && (unsigned __int16)v3 > 4u )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222702 < 0 )
      {
        v12 = 0;
        v11 = 0;
        v10 = 0;
        v9 = 0;
        v8 = 4;
        v7 = *(_DWORD *)(a1 + 200);
        *(_QWORD *)v16.Data4 = 0LL;
        *(_QWORD *)&v16.Data1 = a1;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INITIAL_CWND_ADJUSTED,
          &v16,
          a1,
          v7,
          v8,
          v9,
          v10,
          v11,
          v12);
      }
      v4 = *(unsigned __int16 *)(a1 + 790);
      *(_WORD *)(a1 + 790) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v5 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v5 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v5 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v5;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          if ( (unsigned int)dword_1C021B798 > 5 )
          {
            if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
            {
              v14 = TcpPerfImpactedConnections;
              v19 = 4LL;
              v18 = &v14;
              v15 = v4;
              v20 = &v15;
              v6 = (*(_BYTE *)(a1 + 806) >> 1) & 7;
              v21 = 4LL;
              v13 = v6;
              v22 = &v13;
              v23 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_1C021B798,
                (unsigned __int8 *)dword_1C01EA35D,
                0LL,
                0LL,
                5u,
                &v17);
            }
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
}
