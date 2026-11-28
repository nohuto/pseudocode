/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1C00922F8
 * Callers:
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     FlPnpEvent @ 0x1C00A53EC (FlPnpEvent.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B25E0 (FlpSetDirectTcpPattern.c)
 *     FlpSetIpAddress @ 0x1C01B7968 (FlpSetIpAddress.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     FlpSetAddressWolPattern @ 0x1C01B74CC (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01B767C (FlpSetArpNDOffload.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v6[3]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v7; // [rsp+90h] [rbp+3Fh]

  v7 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v6, 0, sizeof(v6));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
  while ( *(_DWORD *)(a1 + 48) )
    ;
  while ( 1 )
  {
    v2 = *(unsigned int **)(a1 + 856);
    if ( !v2 )
      break;
    *(_QWORD *)(a1 + 856) = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = v2[4];
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          FlpNdisRequestUnderReference(a1, 0, 1u, v2[2], (__int64)(v2 + 3), 4, 0LL);
      }
      else
      {
        HIDWORD(v7) = v2[3];
        FlpSetArpNDOffload(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v2[2], v6);
      }
    }
    else
    {
      HIDWORD(v7) = v2[3];
      FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v2[2], v6);
    }
    ExFreePoolWithTag(v2, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    while ( *(_DWORD *)(a1 + 48) )
      ;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
