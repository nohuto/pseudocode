/*
 * XREFs of PspExpandQuota
 * Callers:
 *     ExAllocatePool2
 *     PsChargeProcessPoolQuota
 *     PspChargeQuota
 * Callees:
 *     _guard_dispatch_icall
 *     PspLockQuotaExpansion
 *     PspReleaseReturnedQuota
 *     PspUnlockQuotaExpansion
 */

char __fastcall PspExpandQuota(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  int *v7; // rsi
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  KIRQL v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = 0LL;
  v14 = 0;
  v7 = &PspQuotaExpansionDescriptors[14 * a1];
  PspLockQuotaExpansion((__int64)v7, &v14);
  v10 = *(_QWORD *)(a2 + 64);
  if ( a3 + a4 <= v10 )
  {
    PspUnlockQuotaExpansion((__int64)v7, v14);
    *a5 = v10;
    return 1;
  }
  if ( (*((unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))v7 + 3))(
         a1,
         *(_QWORD *)(a2 + 64),
         0LL,
         &v15)
    || PspReleaseReturnedQuota(a1, (__int64)v7)
    && (*((unsigned __int8 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, __int64 *))v7 + 3))(a1, v10, 0LL, &v15) )
  {
    v11 = v15 - v10;
    v12 = v11 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 64), v15 - v10);
    PspUnlockQuotaExpansion((__int64)v7, v14);
    *a5 = v12;
    return 1;
  }
  PspUnlockQuotaExpansion((__int64)v7, v14);
  *a5 = v10;
  return 0;
}
