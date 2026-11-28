/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1C0066234
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0066030 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C00664A4 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C00665C0 (IppFindPhysicalInterfaceRequest.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C018FE28 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, LARGE_INTEGER a2, LARGE_INTEGER **a3)
{
  __int128 *v3; // rdi
  unsigned int v4; // ebp
  __int64 Pool2; // rax
  __int64 v8; // r8
  LARGE_INTEGER *v9; // rsi
  LARGE_INTEGER *v10; // rbx
  __int128 *v11; // rax
  LARGE_INTEGER *v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm0
  KIRQL v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  LONGLONG v18; // rax
  unsigned __int64 v19; // rdi
  unsigned int v20; // eax

  v3 = *(__int128 **)(a1 + 16);
  v4 = 0;
  *a3 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 376LL, 1735290953LL);
  v9 = (LARGE_INTEGER *)Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, Pool2 + 32, 0LL, 0LL);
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
      v14 = *v11;
      v11 += 8;
      *(_OWORD *)&v12->LowPart = v14;
      v12 += 16;
      *(_OWORD *)&v12[-14].LowPart = *(v11 - 7);
      *(_OWORD *)&v12[-12].LowPart = *(v11 - 6);
      *(_OWORD *)&v12[-10].LowPart = *(v11 - 5);
      *(_OWORD *)&v12[-8].LowPart = *(v11 - 4);
      *(_OWORD *)&v12[-6].LowPart = *(v11 - 3);
      *(_OWORD *)&v12[-4].LowPart = *(v11 - 2);
      *(_OWORD *)&v12[-2].LowPart = *(v11 - 1);
      --v13;
    }
    while ( v13 );
    *(_OWORD *)&v12->LowPart = *v11;
    v12[2] = (LARGE_INTEGER)v11[1];
    v9[45].LowPart = 259;
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2.QuadPart + 22568));
    if ( IppFindPhysicalInterfaceRequest(a2.QuadPart + 22456, v16, v3) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a2.QuadPart + 22568), v15);
      v4 = -1073741270;
      IppDereferencePhysicalInterfaceRequest(v9);
    }
    else
    {
      v17 = 16LL * ((v9[43].LowPart ^ v9[44].LowPart) % 7) + a2.QuadPart + 22456;
      v18 = *(_QWORD *)v17;
      if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 )
        __fastfail(3u);
      v9[3].QuadPart = v17;
      v10->QuadPart = v18;
      *(_QWORD *)(v18 + 8) = v10;
      *(_QWORD *)v17 = v10;
      v9[8].LowPart |= 8u;
      v9[9] = KeQueryPerformanceCounter(0LL);
      v19 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v9->QuadPart);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22584));
      v20 = IppMillisecondsToTicks(60000LL);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IppStartPhysicalInterfaceRequestTimer)(
        (LARGE_INTEGER)a2.QuadPart,
        v9,
        v19 / 0x1F4,
        v20);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22584));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 22568));
      _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      *a3 = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)&v9->QuadPart, v15);
    }
    return v4;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"physical interface request (IPNG)");
    return 3221225626LL;
  }
}
