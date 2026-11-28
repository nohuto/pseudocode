/*
 * XREFs of Ipv6pInitializeRouterContext @ 0x1C01B5350
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01B653C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B6A34 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     IppComputeCurrentTickCount @ 0x1C00150D8 (IppComputeCurrentTickCount.c)
 *     TtCreateTable @ 0x1C00905AC (TtCreateTable.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00C3F20 (RtlInitializeScalableMrswLock.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtDestroyTable @ 0x1C0181114 (TtDestroyTable.c)
 */

__int64 __fastcall Ipv6pInitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // edi
  _QWORD *Pool2; // rbx
  __int64 v5; // r8
  int v6; // eax
  __int16 v7; // r9
  __int64 Table; // rax
  __int64 v9; // r8
  void *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  if ( !*(_QWORD *)(a1 + 1032) )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 384LL, 1869762633LL);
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
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v9,
            L"IPv6 router context DNS config timer table (IPNG)");
        v10 = (void *)Pool2[45];
        if ( v10 )
          TtDestroyTable(v10);
        ExFreePoolWithTag(Pool2, 0x6F725049u);
      }
    }
    else
    {
      v3 = -1073741670;
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v5,
          L"IPv6 router context (IPNG)");
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
