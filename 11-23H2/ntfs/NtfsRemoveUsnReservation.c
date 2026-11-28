/*
 * XREFs of NtfsRemoveUsnReservation @ 0x1C02A0388
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 */

_QWORD *__fastcall NtfsRemoveUsnReservation(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  signed __int64 v8; // r8
  signed __int64 v9; // rcx
  signed __int64 v10; // rax
  signed __int64 v11; // rcx
  signed __int64 v12; // rax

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
      v5 = *(_QWORD *)(a2 + 96);
      v6 = *(_QWORD *)(v5 + 328);
      if ( v6 < *(_QWORD *)(v5 + 8392) )
        *(_QWORD *)(v5 + 8392) = v6;
      v7 = *(_QWORD **)(a2 + 96);
      v8 = v7[38] - v7[806] - ((__int64)v7[41] >> 8) - v7[41];
      if ( v8 <= 0 )
        v8 = 0LL;
      do
      {
        v9 = v7[1053];
        v10 = v9;
        if ( v8 < v9 )
        {
          v10 = _InterlockedCompareExchange64(v7 + 1053, v8, v9);
          v7 = *(_QWORD **)(a2 + 96);
        }
      }
      while ( v10 != v9 );
      do
      {
        v11 = v7[1054];
        v12 = v11;
        if ( v8 > v11 )
        {
          v12 = _InterlockedCompareExchange64(v7 + 1054, v8, v11);
          v7 = *(_QWORD **)(a2 + 96);
        }
      }
      while ( v12 != v11 );
      *(_QWORD *)(v3 + 560) = 0LL;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
    }
  }
  return result;
}
