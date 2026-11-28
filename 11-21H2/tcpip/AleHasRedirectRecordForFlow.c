/*
 * XREFs of AleHasRedirectRecordForFlow @ 0x1C00CF0E0
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     INETADDR_ISEQUAL @ 0x1C013481C (INETADDR_ISEQUAL.c)
 *     AlepComputeRedirectRecordSignature @ 0x1C0156B3C (AlepComputeRedirectRecordSignature.c)
 */

char __fastcall AleHasRedirectRecordForFlow(PKSPIN_LOCK SpinLock, __int64 a2, _QWORD *a3)
{
  char result; // al
  char v4; // di
  ULONG_PTR v8; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v10; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  result = 0;
  v4 = 0;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock[86] )
  {
    v8 = AlepComputeRedirectRecordSignature(a2);
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"AleHasRedirectRecordForFlow");
    if ( !v8 )
      v8 = -1LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[86], v8, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)SpinLock[86], &Context) )
    {
      if ( (unsigned __int8)INETADDR_ISEQUAL(&i[2].Linkage.Blink, a2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 496));
        *a3 = v10;
        v4 = 1;
        break;
      }
    }
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    return v4;
  }
  return result;
}
