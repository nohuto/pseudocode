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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r12
  __int64 *v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rsi
  __int64 v22; // r14
  int v23; // esi
  unsigned int v24; // r14d
  __int64 *v25; // r15
  __int64 *v26; // rbx
  KIRQL v27; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int16 v28; // [rsp+4Ch] [rbp-25h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-21h] BYREF
  __int64 v30; // [rsp+58h] [rbp-19h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-11h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v33[32]; // [rsp+78h] [rbp+7h] BYREF

  v1 = *a1;
  v2 = 0;
  v27 = 0;
  v29 = 0;
  v4 = *(_QWORD *)(v1 + 40);
  v5 = v1 + 192;
  v30 = 0LL;
  v28 = 0;
  Interval.QuadPart = 0LL;
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v6 = 0;
  v7 = 1;
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_loopback,
    0LL,
    0LL,
    0LL,
    v33,
    &v28);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v5, &v29, &v27);
  if ( (int)PtGetExactMatch(*(_QWORD *)(v5 + 320), (__int64)v33, v28, 0LL, (__int64)&v30) < 0 )
  {
    goto LABEL_2;
  }
  v9 = v30;
  do
  {
    v10 = a1[2];
    v11 = *(_QWORD *)(v9 + 8) - 8LL;
    if ( v10 == *(_QWORD *)(*(_QWORD *)(v9 + 48) + 16LL) && IppIsOffLinkRoute(v9, v10, v11) )
    {
      ++v6;
    }
    v9 = v11;
  }
  while ( v30 != v11 );
  if ( v6 )
  {
    v12 = v6;
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v13 = (__int64 *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 8LL * v6, 'gnpI', &ExtendedParameters, 1u);
    v14 = v13;
    if ( v13 )
    {
      if ( (int)PtGetExactMatch(*(_QWORD *)(v5 + 320), (__int64)v33, v28, 0LL, (__int64)&v30) >= 0 )
      {
        v16 = v30;
        v17 = v30;
        do
        {
          v18 = *(_QWORD *)(v17 + 8) - 8LL;
          if ( a1[2] == *(_QWORD *)(*(_QWORD *)(v17 + 48) + 16LL) && IppIsOffLinkRoute(v17) )
          {
            v20 = *(_QWORD *)(v19 + 144);
            v14[v2] = v20;
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 4));
            v16 = v30;
            ++v2;
          }
          v17 = v18;
        }
        while ( v16 != v18 );
        RtlReleaseScalableReadLock(v5, v29, v27);
        v21 = v14;
        v22 = v6;
        do
        {
          IppSendNeighborProbe(*v21++);
          --v22;
        }
        while ( v22 );
        v23 = 0;
        while ( 2 )
        {
          Interval.QuadPart = -5000000LL;
          KeDelayExecutionThread(0, 0, &Interval);
          v24 = 0;
          v25 = v14;
          do
          {
            if ( IppResolveNeighbor(*v25, 0LL, 0, 0) )
            {
              v7 = 1;
              goto LABEL_31;
            }
            ++v24;
            ++v25;
          }
          while ( v24 < v6 );
          if ( (unsigned int)++v23 < 2 )
          {
            continue;
          }
          break;
        }
        v7 = 0;
LABEL_31:
        v26 = v14;
        do
        {
          IppDereferenceNeighbor(*v26++);
          --v12;
        }
        while ( v12 );
      }
      else
      {
        RtlReleaseScalableReadLock(v5, v29, v27);
      }
      ExFreePoolWithTag(v14, 0);
    }
    else
    {
      RtlReleaseScalableReadLock(v5, v29, v27);
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v15,
          L"neighbor list for gateway reachability (IPNG)");
      }
    }
  }
  else
  {
LABEL_2:
    RtlReleaseScalableReadLock(v5, v29, v27);
  }
  return v7;
}
