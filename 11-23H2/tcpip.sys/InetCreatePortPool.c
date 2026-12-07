/*
 * XREFs of InetCreatePortPool
 * Callers:
 *     TcpCreateCompartment
 *     UdpCreateCompartment
 * Callees:
 *     InetPortPoolInitializeInformationObjects
 */

char *__fastcall InetCreatePortPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        unsigned int a13,
        int a14,
        __int64 a15)
{
  char *Pool2; // rdi
  KSPIN_LOCK **v20; // r14
  unsigned int v21; // ebx
  KSPIN_LOCK *v22; // rax
  KSPIN_LOCK *v23; // rsi
  PVOID *v25; // rsi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28E8uLL, 'PPnI');
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 50) = a14;
    *((_QWORD *)Pool2 + 24) = 0LL;
    if ( ExInitializeResourceLite((PERESOURCE)Pool2) >= 0 )
    {
      *((_QWORD *)Pool2 + 16) = a4;
      *((_QWORD *)Pool2 + 17) = 0LL;
      *((_DWORD *)Pool2 + 52) = 0x10000;
      *((_QWORD *)Pool2 + 14) = a2;
      *((_QWORD *)Pool2 + 15) = a3;
      *((_DWORD *)Pool2 + 51) = 0;
      *((_QWORD *)Pool2 + 27) = Pool2 + 2272;
      *((_DWORD *)Pool2 + 26) = *(_DWORD *)(a1 + 16);
      RtlClearAllBits((PRTL_BITMAP)Pool2 + 13);
      RtlSetBit((PRTL_BITMAP)Pool2 + 13, 0);
      *((_QWORD *)Pool2 + 18) = 1073742016LL;
      v20 = (KSPIN_LOCK **)(Pool2 + 224);
      v21 = 0;
      while ( 1 )
      {
        v22 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'APnI');
        *v20 = v22;
        v23 = v22;
        if ( !v22 )
        {
          break;
        }
        KeInitializeSpinLock(v22);
        ++v21;
        *((_DWORD *)v23 + 2) = 0;
        ++v20;
        if ( v21 >= 0x100 )
        {
          InetPortPoolInitializeInformationObjects((PERESOURCE)Pool2, a1, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15);
          return Pool2;
        }
      }
      if ( v21 )
      {
        v25 = (PVOID *)&Pool2[8 * v21 + 224];
        do
        {
          ExFreePoolWithTag(*--v25, 0);
          --v21;
        }
        while ( v21 );
      }
      ExDeleteResourceLite((PERESOURCE)Pool2);
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  return 0LL;
}
