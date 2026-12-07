/*
 * XREFs of Ipv6pInitializeRouterContext
 * Callers:
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     IppComputeCurrentTickCount
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlInitializeScalableMrswLock
 *     TtCreateTable
 *     TtDestroyTable
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  _QWORD *Pool2; // rbx
  __int64 v5; // r8
  int v6; // eax
  __int16 v7; // r9
  PVOID Table; // rax
  __int64 v9; // r8
  void *v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
  {
    ;
  }
  if ( !*(_QWORD *)(a1 + 1032) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x180uLL, 'orPI');
    if ( Pool2 )
    {
      v6 = IppComputeCurrentTickCount();
      Table = TtCreateTable(v6, v7, 0);
      Pool2[45] = Table;
      if ( Table )
      {
        Pool2[42] = Pool2 + 41;
        Pool2[41] = Pool2 + 41;
        Pool2[44] = Pool2 + 43;
        Pool2[43] = Pool2 + 43;
        RtlInitializeScalableMrswLock((__int64)Pool2);
        *(_QWORD *)(a1 + 1032) = Pool2;
      }
      else
      {
        v3 = -1073741670;
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"IPv6 router context DNS config timer table (IPNG)");
        }
        v10 = (void *)Pool2[45];
        if ( v10 )
        {
          TtDestroyTable(v10);
        }
        ExFreePoolWithTag(Pool2, 'orPI');
      }
    }
    else
    {
      v3 = -1073741670;
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPv6 router context (IPNG)");
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
