/*
 * XREFs of FlpTryToEnqueuePmRemoveOid @ 0x1C01BDC0C
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BD634 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C01C23B0 (FlpSetIpAddress.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v12; // rax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+38h] [rbp-30h]
  int v15; // [rsp+3Ch] [rbp-2Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v15 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 1LL;
  v14 = 0;
  v8 = (_DWORD *)ExAllocatePool3(64LL, 24LL, 1735289926LL, &v13, 1);
  v10 = v8;
  if ( v8 )
  {
    v8[3] = a3;
    v8[2] = a2;
    v8[4] = a4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
    v12 = *(_QWORD *)(a1 + 864);
    if ( v12 )
    {
      *v10 = v12;
      *(_QWORD *)(a1 + 864) = v10;
    }
    else
    {
      *(_QWORD *)(a1 + 864) = v10;
      *v10 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"failed when queueing a REMOVE_OID request (FLNG)");
    return 3221225626LL;
  }
}
