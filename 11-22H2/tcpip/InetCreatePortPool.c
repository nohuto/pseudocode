/*
 * XREFs of InetCreatePortPool @ 0x1C00C9080
 * Callers:
 *     TcpCreateCompartment @ 0x1C00C8DA0 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1C00C8F30 (UdpCreateCompartment.c)
 * Callees:
 *     InetPortPoolInitializeInformationObjects @ 0x1C00C925C (InetPortPoolInitializeInformationObjects.c)
 */

__int64 __fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        int a14,
        __int64 a15)
{
  __int64 Pool2; // rdi
  KSPIN_LOCK **v20; // r14
  unsigned int v21; // ebx
  KSPIN_LOCK *v22; // rax
  KSPIN_LOCK *v23; // rsi
  PVOID *v25; // rsi

  Pool2 = ExAllocatePool2(64LL, 10472LL, 1347448393LL);
  if ( Pool2 )
  {
    *(_DWORD *)(Pool2 + 200) = a14;
    *(_QWORD *)(Pool2 + 192) = 0LL;
    if ( ExInitializeResourceLite((PERESOURCE)Pool2) >= 0 )
    {
      *(_QWORD *)(Pool2 + 128) = a4;
      *(_QWORD *)(Pool2 + 136) = 0LL;
      *(_DWORD *)(Pool2 + 208) = 0x10000;
      *(_QWORD *)(Pool2 + 112) = a2;
      *(_QWORD *)(Pool2 + 120) = a3;
      *(_DWORD *)(Pool2 + 204) = 0;
      *(_QWORD *)(Pool2 + 216) = Pool2 + 2272;
      *(_DWORD *)(Pool2 + 104) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)(Pool2 + 208));
      RtlSetBit((PRTL_BITMAP)(Pool2 + 208), 0);
      *(_QWORD *)(Pool2 + 144) = 1073742016LL;
      v20 = (KSPIN_LOCK **)(Pool2 + 224);
      v21 = 0;
      while ( 1 )
      {
        v22 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 32LL, 1095790153LL);
        *v20 = v22;
        v23 = v22;
        if ( !v22 )
          break;
        KeInitializeSpinLock(v22);
        ++v21;
        *((_DWORD *)v23 + 2) = 0;
        ++v20;
        if ( v21 >= 0x100 )
        {
          InetPortPoolInitializeInformationObjects((PERESOURCE)Pool2, a7, a8, a9, a10, a11, a12, a13, a15);
          return Pool2;
        }
      }
      if ( v21 )
      {
        v25 = (PVOID *)(Pool2 + 8 * (v21 + 28LL));
        do
        {
          ExFreePoolWithTag(*--v25, 0);
          --v21;
        }
        while ( v21 );
      }
      ExDeleteResourceLite((PERESOURCE)Pool2);
    }
    ExFreePoolWithTag((PVOID)Pool2, 0);
  }
  return 0LL;
}
