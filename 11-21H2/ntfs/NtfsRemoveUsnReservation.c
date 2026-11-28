/*
 * XREFs of NtfsRemoveUsnReservation @ 0x1C0292BB4
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 */

_QWORD *__fastcall NtfsRemoveUsnReservation(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *result; // rax
  _QWORD *v5; // rdx
  __int64 v6; // rax
  signed __int64 v7; // rdx
  __int64 v8; // rcx
  signed __int64 v9; // rax
  __int64 v10; // rtt
  __int64 v11; // rcx
  signed __int64 v12; // rax
  __int64 v13; // rtt

  v3 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(a2, v3, 1);
    v3 = (__int64)result;
    if ( !result )
      break;
    if ( *((_DWORD *)result + 62) == 128 && result[70] )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 328LL) -= (__int64)(*(_QWORD *)(v3 + 560)
                                                           + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v5 = *(_QWORD **)(a2 + 96);
      v6 = v5[41];
      if ( v6 < v5[1047] )
      {
        v5[1047] = v6;
        v5 = *(_QWORD **)(a2 + 96);
      }
      v7 = v5[38] - v5[804] - ((__int64)v5[41] >> 8) - v5[41];
      if ( v7 <= 0 )
        v7 = 0LL;
      do
      {
        v8 = *(_QWORD *)(a2 + 96);
        v9 = *(_QWORD *)(v8 + 8408);
        if ( v7 >= v9 )
          break;
        v10 = *(_QWORD *)(v8 + 8408);
      }
      while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8408), v7, v9) );
      do
      {
        v11 = *(_QWORD *)(a2 + 96);
        v12 = *(_QWORD *)(v11 + 8416);
        if ( v7 <= v12 )
          break;
        v13 = *(_QWORD *)(v11 + 8416);
      }
      while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 8416), v7, v12) );
      *(_QWORD *)(v3 + 560) = 0LL;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
    }
  }
  return result;
}
