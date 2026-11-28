/*
 * XREFs of ArbBootAllocation @ 0x1C004CE60
 * Callers:
 *     PciMemoryArbiter_BootAllocation @ 0x1C004C4E0 (PciMemoryArbiter_BootAllocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     RtlFreeRangeList_0 @ 0x1C000DFD3 (RtlFreeRangeList_0.c)
 *     RtlCopyRangeList_0 @ 0x1C000E099 (RtlCopyRangeList_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall ArbBootAllocation(__int64 a1, _QWORD **a2)
{
  struct _RTL_RANGE_LIST *v4; // rdx
  struct _RTL_RANGE_LIST *v5; // rcx
  _QWORD *v6; // rdi
  int (__fastcall *v7)(__int64, _QWORD *, _QWORD *, _QWORD *, _QWORD *); // rax
  __int64 v8; // rsi
  int v9; // edx
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // [rsp+30h] [rbp-79h] BYREF
  __int64 v15; // [rsp+38h] [rbp-71h]
  __int128 v16; // [rsp+40h] [rbp-69h]
  _QWORD *v17; // [rsp+50h] [rbp-59h]
  _QWORD *v18; // [rsp+58h] [rbp-51h]
  __int64 v19; // [rsp+60h] [rbp-49h]
  _QWORD *v20; // [rsp+68h] [rbp-41h]
  __int16 v21; // [rsp+70h] [rbp-39h]
  char v22; // [rsp+72h] [rbp-37h]
  _BYTE P[13]; // [rsp+73h] [rbp-36h] BYREF
  _QWORD v24[8]; // [rsp+80h] [rbp-29h] BYREF

  v19 = 1LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  memset(P, 0, sizeof(P));
  memset(v24, 0, sizeof(v24));
  v4 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v5 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  v20 = v24;
  v18 = v24;
  v21 = 2;
  v22 = 1;
  RtlCopyRangeList_0(v5, v4);
  v6 = (_QWORD *)**a2;
  if ( *a2 == v6 )
  {
LABEL_21:
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
    result = 0LL;
    *(_QWORD *)(a1 + 48) = v12;
    return result;
  }
  while ( 1 )
  {
    v7 = *(int (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *, _QWORD *))(a1 + 120);
    v17 = v6;
    v8 = v6[3];
    v24[5] = v8;
    if ( v7(v8, v24, &v24[1], &v24[2], &v24[3]) >= 0 )
    {
      v9 = 0;
      HIDWORD(v24[4]) = 0;
      if ( *(_BYTE *)(v8 + 2) == 3 )
      {
        v9 = 1;
        HIDWORD(v24[4]) = 1;
      }
      if ( v24[1] - v24[0] + 1LL == v24[2] )
      {
        v9 |= 2u;
        HIDWORD(v24[4]) = v9;
      }
      if ( ((*(_BYTE *)(v8 + 1) - 3) & 0xFB) == 0 && _bittest16((const signed __int16 *)(v8 + 4), 8u) )
      {
        v9 |= 8u;
        HIDWORD(v24[4]) = v9;
      }
      if ( v24[1] < v24[0] )
        HIDWORD(v24[4]) = v9 | 4;
    }
    v14 = v24[0];
    v15 = v24[1];
    *(_QWORD *)&P[5] = 0LL;
    P[0] = 0;
    if ( !v24[2] || !v24[3] || v24[1] < v24[0] )
      goto LABEL_20;
    v10 = v24[3] == 1LL ? 0LL : v24[0] % v24[3];
    if ( v10 || v24[1] - v24[0] + 1LL != v24[2] )
      goto LABEL_20;
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(a1 + 224))(a1, &v14, v24[0]);
    if ( v11 < 0 )
      break;
    (*(void (__fastcall **)(__int64, __int64 *))(a1 + 256))(a1, &v14);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 128))(v18[5], v14, v6[9]);
    if ( (v21 & 0x10) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)&P[5], 0);
      v21 &= ~0x10u;
    }
LABEL_20:
    v6 = (_QWORD *)*v6;
    if ( *a2 == v6 )
      goto LABEL_21;
  }
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return (unsigned int)v11;
}
