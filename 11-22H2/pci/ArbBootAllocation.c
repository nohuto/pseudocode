/*
 * XREFs of ArbBootAllocation @ 0x1C004ECF0
 * Callers:
 *     PciMemoryArbiter_BootAllocation @ 0x1C0053060 (PciMemoryArbiter_BootAllocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     RtlFreeRangeList_0 @ 0x1C000D6B3 (RtlFreeRangeList_0.c)
 *     RtlCopyRangeList_0 @ 0x1C000D78B (RtlCopyRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD *, _QWORD *, _QWORD *, _QWORD *); // rax
  __int64 v8; // rsi
  int v9; // edx
  int v10; // esi
  __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // [rsp+30h] [rbp-79h] BYREF
  __int64 v14; // [rsp+38h] [rbp-71h]
  __int128 v15; // [rsp+40h] [rbp-69h]
  _QWORD *v16; // [rsp+50h] [rbp-59h]
  _QWORD *v17; // [rsp+58h] [rbp-51h]
  __int64 v18; // [rsp+60h] [rbp-49h]
  _QWORD *v19; // [rsp+68h] [rbp-41h]
  __int16 v20; // [rsp+70h] [rbp-39h]
  char v21; // [rsp+72h] [rbp-37h]
  _BYTE P[13]; // [rsp+73h] [rbp-36h] BYREF
  _QWORD v23[8]; // [rsp+80h] [rbp-29h] BYREF

  v18 = 1LL;
  v13 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  memset(P, 0, sizeof(P));
  memset(v23, 0, sizeof(v23));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  v19 = v23;
  v17 = v23;
  v20 = 2;
  v21 = 1;
  RtlCopyRangeList_0(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_19:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v11 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v11;
    return result;
  }
  while ( 1 )
  {
    v7 = *(int (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *, _QWORD *))(a1 + 120);
    v16 = v6;
    v8 = v6[3];
    v23[5] = v8;
    if ( v7(v8, v23, &v23[1], &v23[2], &v23[3]) >= 0 )
    {
      v9 = 0;
      HIDWORD(v23[4]) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v9 = 1;
        HIDWORD(v23[4]) = 1;
      }
      if ( v23[1] - v23[0] + 1LL == v23[2] )
      {
        v9 |= 2u;
        HIDWORD(v23[4]) = v9;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && _bittest16((const signed __int16 *)(v8 + 4), 8u) )
      {
        v9 |= 8u;
        HIDWORD(v23[4]) = v9;
      }
      if ( v23[1] < v23[0] )
        HIDWORD(v23[4]) = v9 | 4;
    }
    v13 = v23[0];
    v14 = v23[1];
    *(_QWORD *)&P[5] = 0LL;
    P[0] = 0;
    if ( !v23[2] || !v23[3] || v23[1] < v23[0] || v23[0] % v23[3] || v23[1] - v23[0] + 1LL != v23[2] )
      goto LABEL_18;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(a1 + 224))(a1, &v13, v23[0]);
    if ( v10 < 0 )
      break;
    (*(void (__fastcall **)(__int64, __int64 *))(a1 + 256))(a1, &v13);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 128))(v17[5], v13, v6[9]);
    if ( (v20 & 0x10) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)&P[5], 0);
      v20 &= ~0x10u;
    }
LABEL_18:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_19;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v10;
}
