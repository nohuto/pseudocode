/*
 * XREFs of sub_18016CD84 @ 0x18016CD84
 * Callers:
 *     PerfIncrementULongCounterValue @ 0x18005A060 (PerfIncrementULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x18005C870 (PerfDecrementULongCounterValue.c)
 *     PerfSetCounterRefValue @ 0x180075720 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x1800AF180 (PerfSetULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800AF450 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800FDD70 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x18016CE70 (PerfDecrementULongLongCounterValue.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016CB5C @ 0x18016CB5C (sub_18016CB5C.c)
 */

ULONG __fastcall sub_18016CD84(__int64 a1, __int64 a2, int a3, __int64 a4, const wchar_t *a5, char a6, char a7)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE v11[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v12; // [rsp+40h] [rbp-21h]
  __int64 v13; // [rsp+48h] [rbp-19h]
  __int64 v14; // [rsp+50h] [rbp-11h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  const wchar_t *v16; // [rsp+60h] [rbp-1h]
  int v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+6Ch] [rbp+Bh]
  char *v19; // [rsp+70h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+17h]
  char *v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+C0h] [rbp+5Fh] BYREF

  v23 = a3;
  v7 = a5;
  v12 = &v23;
  v13 = 4LL;
  v14 = a4;
  v15 = 16LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v17 = v9;
  v18 = 0;
  if ( !a5 )
    v7 = L"NULL";
  v20 = 4LL;
  v16 = v7;
  v19 = &a6;
  v22 = 4LL;
  v21 = &a7;
  return sub_18016CB5C(qword_180380140, &stru_180353178, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
}
