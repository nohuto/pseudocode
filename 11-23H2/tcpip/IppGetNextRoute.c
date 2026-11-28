/*
 * XREFs of IppGetNextRoute @ 0x1C0184D44
 * Callers:
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01B4830 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     IppFindRoute @ 0x1C0093AE4 (IppFindRoute.c)
 */

__int64 __fastcall IppGetNextRoute(__int64 a1, __int64 a2, int a3, _QWORD *a4, const void *a5)
{
  __int64 v5; // rsi
  __int64 v8; // rbx
  _QWORD *v10; // r8
  __int64 v11; // r14
  _QWORD *Route; // rax
  __int64 v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-28h] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+68h] [rbp-8h]
  KIRQL v19; // [rsp+A0h] [rbp+30h] BYREF
  int v20; // [rsp+A8h] [rbp+38h] BYREF
  int v21; // [rsp+B0h] [rbp+40h] BYREF

  v21 = a3;
  v5 = a1 + 192;
  v20 = 2;
  v8 = 0LL;
  v19 = 0;
  LODWORD(v15) = 0;
  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 192), &v15, &v19);
  if ( a2 )
  {
    if ( !(unsigned int)PtGetExactMatch(*(_QWORD *)(v5 + 320), a2, (unsigned __int16)v21, &v17, &v16) )
    {
      v10 = a4;
      v11 = v16;
      Route = IppFindRoute(*(_QWORD *)(a1 + 40), (_QWORD *)v16, v10, a5);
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
  PtEnumOverTable(*(_QWORD *)(v5 + 320), a2, &v21, 0LL, 0LL, 0, &v20, &v16, v15);
  if ( v20 && (v20 != 1 || !a2) )
  {
    v8 = v16;
    if ( a2 )
      v8 = *((_QWORD *)&v16 + 1);
    goto LABEL_11;
  }
LABEL_12:
  RtlReleaseScalableReadLock(v5, v15, v19);
  return v8;
}
