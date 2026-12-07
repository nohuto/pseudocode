/*
 * XREFs of FlpTryToEnqueuePmRemoveOid
 * Callers:
 *     FlpSetDirectTcpPattern
 *     FlpSetIpAddress
 *     FlpSetLocalPortWakePattern
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpTryToEnqueuePmRemoveOid(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *v8; // rax
  __int64 v9; // r8
  _QWORD *v10; // rbx
  __int64 v12; // rax
  POOL_EXTENDED_PARAMETER v13; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v13.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v13.Reserved2 = 0LL;
  v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnlF', &v13, 1u);
  v10 = v8;
  if ( v8 )
  {
    v8[3] = a3;
    v8[2] = a2;
    v8[4] = a4;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
    {
      ;
    }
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
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"failed when queueing a REMOVE_OID request (FLNG)");
    }
    return 3221225626LL;
  }
}
