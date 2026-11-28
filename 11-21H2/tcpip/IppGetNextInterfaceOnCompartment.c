/*
 * XREFs of IppGetNextInterfaceOnCompartment @ 0x1C004155C
 * Callers:
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0040E78 (IppGetAllUnicastAddressesOnHost.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

_QWORD *__fastcall IppGetNextInterfaceOnCompartment(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rsi
  _QWORD *i; // rdi
  volatile signed __int32 *v7; // rbx

  v3 = (_QWORD **)(a1 + 160);
  v5 = 0LL;
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 144));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v7 = (volatile signed __int32 *)(i - 22);
    if ( !a2 || memcmp((const void *)(v7 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 22;
      _InterlockedIncrement(v7 + 38);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(0);
  return v5;
}
