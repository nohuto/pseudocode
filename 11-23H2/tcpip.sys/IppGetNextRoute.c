/*
 * XREFs of IppGetNextRoute
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     IppFindRoute
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall IppGetNextRoute(__int64 a1, __int64 a2, int a3, _QWORD *a4, const void *a5)
{
  __int64 v5; // rsi
  __int64 v8; // rbx
  _QWORD *v10; // r8
  __int64 v11; // r14
  _QWORD *Route; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-48h]
  unsigned int v16; // [rsp+40h] [rbp-30h] BYREF
  __int128 v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+68h] [rbp-8h]
  KIRQL v20; // [rsp+A0h] [rbp+30h] BYREF
  int v21; // [rsp+A8h] [rbp+38h] BYREF
  int v22; // [rsp+B0h] [rbp+40h] BYREF

  v22 = a3;
  v5 = a1 + 192;
  v21 = 2;
  v8 = 0LL;
  v20 = 0;
  v16 = 0;
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 192), &v16, &v20);
  if ( a2 )
  {
    if ( !(unsigned int)PtGetExactMatch(*(_QWORD *)(v5 + 320), a2, (unsigned __int16)v22, (__int64)&v18, (__int64)&v17) )
    {
      v10 = a4;
      v11 = v17;
      Route = IppFindRoute(*(_QWORD *)(a1 + 40), (_QWORD *)v17, v10, a5);
      if ( Route )
      {
        v13 = Route[1];
        if ( v13 != v11 + 8 )
        {
          v8 = v13 - 8;
LABEL_11:
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
          goto LABEL_12;
        }
      }
    }
  }
  LOWORD(v15) = 0;
  PtEnumOverTable(*(_QWORD *)(v5 + 320), a2, (__int64)&v22, 0LL, 0LL, v15, (__int64)&v21, (__int64)&v17);
  if ( v21 && (v21 != 1 || !a2) )
  {
    v8 = v17;
    if ( a2 )
    {
      v8 = *((_QWORD *)&v17 + 1);
    }
    goto LABEL_11;
  }
LABEL_12:
  RtlReleaseScalableReadLock(v5, v16, v20);
  return v8;
}
