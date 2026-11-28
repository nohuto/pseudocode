/*
 * XREFs of ArbRetestAllocation @ 0x1C0057D80
 * Callers:
 *     PciMemoryArbiter_RetestAllocation @ 0x1C0056460 (PciMemoryArbiter_RetestAllocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     RtlFreeRangeList_0 @ 0x1C000D6C3 (RtlFreeRangeList_0.c)
 *     RtlCopyRangeList_0 @ 0x1C000D79B (RtlCopyRangeList_0.c)
 *     RtlDeleteOwnersRanges_0 @ 0x1C000D7AD (RtlDeleteOwnersRanges_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     ArbpBuildAlternative @ 0x1C0057F14 (ArbpBuildAlternative.c)
 */

__int64 __fastcall ArbRetestAllocation(__int64 a1, __int64 ***a2)
{
  __int64 **v4; // r8
  NTSTATUS v5; // edi
  __int64 **i; // rsi
  __int64 *j; // rsi
  __int64 (__fastcall *v8)(__int64, _QWORD *); // rax
  __int64 v10; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v11[10]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v12[64]; // [rsp+90h] [rbp-9h] BYREF

  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(v12, 0, sizeof(v12));
  v4 = a2[2];
  v11[7] = v12;
  LODWORD(v11[6]) = 1;
  v11[5] = v12;
  LOWORD(v11[8]) = 1;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 **, _QWORD))(a1 + 280))(
           a1,
           *((unsigned int *)a2 + 2),
           v4,
           *(_QWORD *)(a1 + 48));
    if ( v5 >= 0 )
      goto LABEL_6;
LABEL_16:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
    return (unsigned int)v5;
  }
  v5 = RtlCopyRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48), *(PRTL_RANGE_LIST *)(a1 + 40));
  if ( v5 < 0 )
    goto LABEL_16;
  for ( i = (__int64 **)**a2; *a2 != i; i = (__int64 **)*i )
  {
    v5 = RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), i[4]);
    if ( v5 < 0 )
      goto LABEL_16;
  }
LABEL_6:
  for ( j = **a2; *a2 != (__int64 **)j; j = (__int64 *)*j )
  {
    v11[9] = 0LL;
    v11[4] = j;
    v5 = ArbpBuildAlternative(a1, j[10], v12);
    if ( *((_DWORD *)j + 22) != 2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD *, __int64 *))(a1 + 136))(j[9], v11, &v10);
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD *))(a1 + 224);
      v11[1] = v11[0] - 1LL + v10;
      v5 = v8(a1, v11);
      if ( v5 < 0 )
        goto LABEL_16;
      if ( v10 )
        (*(void (__fastcall **)(__int64, _QWORD *))(a1 + 256))(a1, v11);
      if ( (v11[8] & 0x10) != 0 )
      {
        ExFreePoolWithTag((PVOID)v11[9], 0);
        LOWORD(v11[8]) &= ~0x10u;
      }
    }
  }
  return (unsigned int)v5;
}
