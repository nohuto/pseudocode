/*
 * XREFs of IppDetectGatewayReachability @ 0x1C00A9810
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00A9740 (IppValidateSettingsOnReconnectWorker.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSendNeighborProbe @ 0x1C01739EC (IppSendNeighborProbe.c)
 */

char __fastcall IppDetectGatewayReachability(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // r15d
  __int64 v4; // rdx
  KSPIN_LOCK *v5; // rsi
  unsigned int v6; // ebx
  char v7; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r12
  _QWORD *v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rsi
  __int64 v19; // r14
  int v20; // esi
  unsigned int v21; // r14d
  __int64 *v22; // r15
  __int64 *v23; // rbx
  KIRQL v24[4]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v25; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-11h] BYREF
  __int64 v29; // [rsp+68h] [rbp-9h] BYREF
  __int64 v30; // [rsp+70h] [rbp-1h]
  _BYTE v31[32]; // [rsp+78h] [rbp+7h] BYREF

  v1 = *a1;
  v2 = 0;
  v24[0] = 0;
  v26 = 0;
  v4 = *(_QWORD *)(v1 + 40);
  v5 = (KSPIN_LOCK *)(v1 + 192);
  v27 = 0LL;
  v25 = 0;
  Interval.QuadPart = 0LL;
  HIDWORD(v30) = 0;
  v6 = 0;
  v7 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v31,
    &v25);
  RtlAcquireScalableReadLock(v5, &v26, v24);
  if ( (int)PtGetExactMatch(v5[40], v31, v25, 0LL, &v27) < 0 )
    goto LABEL_2;
  v9 = v27;
  do
  {
    v10 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v9 + 48) + 16LL) && *(_QWORD *)(v9 + 144) && (*(_BYTE *)(v9 + 28) & 1) == 0 )
      ++v6;
    v9 = *(_QWORD *)(v9 + 8) - 8LL;
  }
  while ( v27 != v10 );
  if ( v6 )
  {
    v11 = v6;
    v30 = 0LL;
    v29 = 1LL;
    v12 = (_QWORD *)ExAllocatePool3(64LL, 8LL * v6, 1735290953LL, &v29, 1);
    if ( v12 )
    {
      if ( (int)PtGetExactMatch(v5[40], v31, v25, 0LL, &v27) >= 0 )
      {
        v14 = v27;
        v15 = v27;
        do
        {
          v16 = *(_QWORD *)(v15 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v15 + 48) + 16LL) )
          {
            v17 = *(_QWORD *)(v15 + 144);
            if ( v17 )
            {
              if ( (*(_BYTE *)(v15 + 28) & 1) == 0 )
              {
                v12[v2] = v17;
                _InterlockedIncrement((volatile signed __int32 *)(v17 + 4));
                v14 = v27;
                ++v2;
              }
            }
          }
          v15 = v16;
        }
        while ( v14 != v16 );
        RtlReleaseScalableReadLock((__int64)v5, v26, v24[0]);
        v18 = v12;
        v19 = v6;
        do
        {
          IppSendNeighborProbe(*v18++);
          --v19;
        }
        while ( v19 );
        v20 = 0;
        while ( 2 )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v21 = 0;
          v22 = v12;
          do
          {
            if ( IppResolveNeighbor(*v22, 0LL, 0, 0) )
            {
              v7 = 1;
              goto LABEL_31;
            }
            ++v21;
            ++v22;
          }
          while ( v21 < v6 );
          if ( (unsigned int)++v20 < 2 )
            continue;
          break;
        }
        v7 = 0;
LABEL_31:
        v23 = v12;
        do
        {
          IppDereferenceNeighbor(*v23++);
          --v11;
        }
        while ( v11 );
      }
      else
      {
        RtlReleaseScalableReadLock((__int64)v5, v26, v24[0]);
      }
      ExFreePoolWithTag(v12, 0);
    }
    else
    {
      RtlReleaseScalableReadLock((__int64)v5, v26, v24[0]);
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v13,
          L"neighbor list for gateway reachability (IPNG)");
    }
  }
  else
  {
LABEL_2:
    RtlReleaseScalableReadLock((__int64)v5, v26, v24[0]);
  }
  return v7;
}
