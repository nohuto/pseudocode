/*
 * XREFs of FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1C008A544
 * Callers:
 *     FlpFlushQueuedPmRemoveOids @ 0x1C008A474 (FlpFlushQueuedPmRemoveOids.c)
 *     FlPnpEvent @ 0x1C009CCAC (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     FlpSetAddressWolPattern @ 0x1C01C2DC0 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C2F74 (FlpSetArpNDOffload.c)
 */

__int64 __fastcall FlpFlushQueuedPmRemoveOidsUnderLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned int *v2; // rbx
  __int64 result; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  _OWORD v8[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+70h] [rbp-28h]

  v2 = *(unsigned int **)(a1 + 864);
  result = 0LL;
  memset(v8, 0, sizeof(v8));
  v9 = 0LL;
  while ( v2 )
  {
    *(_QWORD *)(a1 + 864) = *(_QWORD *)v2;
    *(_QWORD *)v2 = 0LL;
    KeReleaseInStackQueuedSpinLock(a2);
    v6 = v2[4];
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 == 1 )
          FlpNdisRequestUnderReference(a1, 0, 1, v2[2], (__int64)(v2 + 3), 4, 0LL);
      }
      else
      {
        HIDWORD(v9) = v2[3];
        FlpSetArpNDOffload(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v2[2], v8);
      }
    }
    else
    {
      HIDWORD(v9) = v2[3];
      FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v2[2], v8);
    }
    ExFreePoolWithTag(v2, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), a2);
    do
      result = *(unsigned int *)(a1 + 48);
    while ( (_DWORD)result );
    v2 = *(unsigned int **)(a1 + 864);
  }
  return result;
}
