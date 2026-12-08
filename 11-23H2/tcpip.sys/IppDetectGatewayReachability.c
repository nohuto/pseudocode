/*
 * XREFs of IppDetectGatewayReachability
 * Callers:
 *     IppValidateSettingsOnReconnectWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceNeighbor
 *     IppIsOffLinkRoute
 *     IppResolveNeighbor
 *     IppSendNeighborProbe
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

char __fastcall IppDetectGatewayReachability(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // r15d
  __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned int v6; // ebx
  char v7; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r12
  __int64 *v12; // rax
  __int64 *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rsi
  __int64 v21; // r14
  int v22; // esi
  unsigned int v23; // r14d
  __int64 *v24; // r15
  __int64 *v25; // rbx
  KIRQL v26; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v27; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v28; // [rsp+50h] [rbp-21h] BYREF
  __int64 v29; // [rsp+58h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-11h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v32[32]; // [rsp+78h] [rbp+7h] BYREF

  v1 = *a1;
  v2 = 0;
  v26 = 0;
  v28 = 0;
  v4 = *(_QWORD *)(v1 + 40);
  v5 = v1 + 192;
  v29 = 0LL;
  v27 = 0;
  Interval.QuadPart = 0LL;
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v6 = 0;
  v7 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v32,
    &v27);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v5, &v28, &v26);
  if ( (int)PtGetExactMatch(*(_QWORD *)(v5 + 320), (__int64)v32, v27, 0LL, (__int64)&v29) < 0 )
  {
    goto LABEL_2;
  }
  v9 = v29;
  do
  {
    v10 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v9 + 48) + 16LL) && IppIsOffLinkRoute(v9) )
    {
      ++v6;
    }
    v9 = v10;
  }
  while ( v29 != v10 );
  if ( v6 )
  {
    v11 = v6;
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v12 = (__int64 *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 8LL * v6, 'gnpI', &ExtendedParameters, 1u);
    v13 = v12;
    if ( v12 )
    {
      if ( (int)PtGetExactMatch(*(_QWORD *)(v5 + 320), (__int64)v32, v27, 0LL, (__int64)&v29) >= 0 )
      {
        v15 = v29;
        v16 = v29;
        do
        {
          v17 = *(_QWORD *)(v16 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v16 + 48) + 16LL) && IppIsOffLinkRoute(v16) )
          {
            v19 = *(_QWORD *)(v18 + 144);
            v13[v2] = v19;
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
            v15 = v29;
            ++v2;
          }
          v16 = v17;
        }
        while ( v15 != v17 );
        RtlReleaseScalableReadLock(v5, v28, v26);
        v20 = v13;
        v21 = v6;
        do
        {
          IppSendNeighborProbe(*v20++);
          --v21;
        }
        while ( v21 );
        v22 = 0;
        while ( 2 )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v23 = 0;
          v24 = v13;
          do
          {
            if ( IppResolveNeighbor(*v24, 0LL, 0, 0) )
            {
              v7 = 1;
              goto LABEL_31;
            }
            ++v23;
            ++v24;
          }
          while ( v23 < v6 );
          if ( (unsigned int)++v22 < 2 )
          {
            continue;
          }
          break;
        }
        v7 = 0;
LABEL_31:
        v25 = v13;
        do
        {
          IppDereferenceNeighbor(*v25++);
          --v11;
        }
        while ( v11 );
      }
      else
      {
        RtlReleaseScalableReadLock(v5, v28, v26);
      }
      ExFreePoolWithTag(v13, 0);
    }
    else
    {
      RtlReleaseScalableReadLock(v5, v28, v26);
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v14,
          L"neighbor list for gateway reachability (IPNG)");
      }
    }
  }
  else
  {
LABEL_2:
    RtlReleaseScalableReadLock(v5, v28, v26);
  }
  return v7;
}
