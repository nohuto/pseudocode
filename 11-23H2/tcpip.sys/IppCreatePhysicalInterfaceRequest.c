/*
 * XREFs of IppCreatePhysicalInterfaceRequest
 * Callers:
 *     IpGetAllTunnelPhysicalInterface
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest
 *     IppTimerUpdateNextExpirationTick
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, LARGE_INTEGER a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // rbp
  unsigned int v4; // edi
  LARGE_INTEGER **v5; // r13
  LARGE_INTEGER *Pool2; // rax
  __int64 v8; // r8
  LARGE_INTEGER *v9; // rbx
  LARGE_INTEGER *v10; // r15
  _DWORD *v11; // rax
  LARGE_INTEGER *v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm0
  _QWORD *v15; // r14
  __int64 v16; // rcx
  LONGLONG v17; // rax
  unsigned __int64 v18; // rbp
  unsigned int v19; // r14d
  int v20; // eax
  ULONG LowPart; // ecx
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]
  _QWORD *v25; // [rsp+78h] [rbp+20h]

  v3 = *(_DWORD **)(a1 + 16);
  v4 = 0;
  v5 = a3;
  *a3 = 0LL;
  Pool2 = (LARGE_INTEGER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x178uLL, 'gnpI');
  v9 = Pool2;
  if ( Pool2 )
  {
    Pool2[1].LowPart = 1;
    RtlInitializeTimerWheelEntry(0LL, (__int64)&Pool2[4], 0LL, 0LL);
    v9[7] = a2;
    KeInitializeSpinLock((PKSPIN_LOCK)&v9->QuadPart);
    v10 = v9 + 2;
    v11 = v3;
    v9[3].QuadPart = (LONGLONG)&v9[2];
    v12 = v9 + 10;
    v9[2].QuadPart = (LONGLONG)&v9[2];
    v13 = 2LL;
    do
    {
      v14 = *(_OWORD *)v11;
      v11 += 32;
      *(_OWORD *)&v12->LowPart = v14;
      v12 += 16;
      *(_OWORD *)&v12[-14].LowPart = *((_OWORD *)v11 - 7);
      *(_OWORD *)&v12[-12].LowPart = *((_OWORD *)v11 - 6);
      *(_OWORD *)&v12[-10].LowPart = *((_OWORD *)v11 - 5);
      *(_OWORD *)&v12[-8].LowPart = *((_OWORD *)v11 - 4);
      *(_OWORD *)&v12[-6].LowPart = *((_OWORD *)v11 - 3);
      *(_OWORD *)&v12[-4].LowPart = *((_OWORD *)v11 - 2);
      *(_OWORD *)&v12[-2].LowPart = *((_OWORD *)v11 - 1);
      --v13;
    }
    while ( v13 );
    *(_OWORD *)&v12->LowPart = *(_OWORD *)v11;
    v12[2] = *(LARGE_INTEGER *)(v11 + 4);
    v9[45].LowPart = 259;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2.QuadPart + 22568));
    v25 = (_QWORD *)(a2.QuadPart + 16LL * ((v3[66] ^ v3[68]) % 7u) + 22456);
    v15 = (_QWORD *)*v25;
    if ( (_QWORD *)*v25 == v25 )
    {
LABEL_10:
      v16 = 16LL * ((v9[43].LowPart ^ v9[44].LowPart) % 7) + a2.QuadPart + 22456;
      v17 = *(_QWORD *)v16;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
      {
        __fastfail(3u);
      }
      v9[3].QuadPart = v16;
      v10->QuadPart = v17;
      *(_QWORD *)(v17 + 8) = v10;
      *(_QWORD *)v16 = v10;
      v9[8].LowPart |= 8u;
      v9[9] = KeQueryPerformanceCounter(0LL);
      v18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v9->QuadPart);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22584));
      v19 = v18 + 120;
      if ( (_DWORD)v18 == -120 )
      {
        v20 = 1;
        v19 = 1;
      }
      else
      {
        v20 = v18 + 120;
      }
      LowPart = v9[6].LowPart;
      v9[6].HighPart = v20;
      if ( !LowPart || (int)(v20 - LowPart) < 0 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a2.QuadPart + 22576)) )
        {
          RtlResumeTimerWheel(*(_QWORD *)(a2.QuadPart + 22576), (unsigned int)v18);
        }
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a2.QuadPart + 22576), (__int64)&v9[4]) )
        {
          IppTimerUpdateNextExpirationTick(v18, v19);
        }
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22584));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22568));
      _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      *v5 = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)&v9->QuadPart, NewIrql);
    }
    else
    {
      while ( memcmp(v3, v15 + 8, 0x118uLL) )
      {
        v15 = (_QWORD *)*v15;
        if ( v15 == v25 )
        {
          goto LABEL_9;
        }
      }
      if ( v15 == (_QWORD *)16 )
      {
LABEL_9:
        v5 = a3;
        goto LABEL_10;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a2.QuadPart + 22568), NewIrql);
      v4 = -1073741270;
      IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v9);
    }
    return v4;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"physical interface request (IPNG)");
    }
    return 3221225626LL;
  }
}
