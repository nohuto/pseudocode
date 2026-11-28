/*
 * XREFs of sub_180041B14 @ 0x180041B14
 * Callers:
 *     sub_180041AE0 @ 0x180041AE0 (sub_180041AE0.c)
 *     SubscribeFeatureUsageFlush @ 0x180083750 (SubscribeFeatureUsageFlush.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041DCC @ 0x180041DCC (sub_180041DCC.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 */

void __fastcall sub_180041B14(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rsi
  PRTL_SRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  PRTL_SRWLOCK v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( *(_BYTE *)a1 && !(unsigned __int8)sub_180041CE4() && (unsigned __int8)sub_180041E5C(a1) )
  {
    sub_180041F1C(&v8, a1 + 32);
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v6 = *(_QWORD *)(a1 + 24);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 224) = 0LL;
        sub_180041F1C(&SRWLock, v6);
        sub_180041DCC(v6 + 200, a1 + 224, sub_180089AE0, a1);
        if ( SRWLock )
          RtlReleaseSRWLockExclusive(SRWLock);
      }
    }
    sub_180041DCC(a1 + 152, a2, a3, 0LL);
    if ( *a2 )
      *a2 |= 0x80000000uLL;
    if ( v8 )
      RtlReleaseSRWLockExclusive(v8);
  }
}
