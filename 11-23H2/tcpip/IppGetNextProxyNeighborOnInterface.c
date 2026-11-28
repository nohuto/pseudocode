/*
 * XREFs of IppGetNextProxyNeighborOnInterface @ 0x1C0199B14
 * Callers:
 *     IppGetFirstProxyNeighbor @ 0x1C01999DC (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C0199A5C (IppGetNextProxyNeighbor.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall IppGetNextProxyNeighborOnInterface(__int64 a1, const void *a2, _QWORD *a3, _BYTE *a4)
{
  _QWORD *v8; // rdi
  size_t v9; // rbp
  _QWORD *v10; // rsi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  v8 = 0LL;
  v9 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 392), &NewIrql);
  v10 = *(_QWORD **)(a1 + 584);
  if ( v10 != (_QWORD *)(a1 + 584) )
  {
    do
    {
      if ( (!a2 || memcmp(v10 + 3, a2, v9) > 0) && (!v8 || memcmp(v10 + 3, v8 + 3, v9) < 0) )
        v8 = v10;
      v10 = (_QWORD *)*v10;
    }
    while ( v10 != (_QWORD *)(a1 + 584) );
    if ( v8 )
    {
      *a3 = *(_QWORD *)(a1 + 16);
      memmove(a3 + 1, v8 + 3, v9);
      if ( a4 )
        *a4 = *((_BYTE *)v8 + 16);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  KeLowerIrql(NewIrql);
  return v8 == 0LL ? 0xC0000225 : 0;
}
