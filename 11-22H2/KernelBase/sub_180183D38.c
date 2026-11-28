/*
 * XREFs of sub_180183D38 @ 0x180183D38
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 * Callees:
 *     sub_18005DA48 @ 0x18005DA48 (sub_18005DA48.c)
 *     sub_18005DB90 @ 0x18005DB90 (sub_18005DB90.c)
 *     sub_18005DBF8 @ 0x18005DBF8 (sub_18005DBF8.c)
 *     sub_180183690 @ 0x180183690 (sub_180183690.c)
 *     sub_18018398C @ 0x18018398C (sub_18018398C.c)
 *     sub_180183C88 @ 0x180183C88 (sub_180183C88.c)
 */

__int64 __fastcall sub_180183D38(__int64 a1, void *a2, int a3, int a4, __int64 a5, int a6, _DWORD *a7)
{
  __int64 v11; // rsi
  int v12; // ebp
  NTSTATUS v13; // eax
  _QWORD *v14; // rdi
  int v15; // esi
  int v16; // eax
  _DWORD *v18; // [rsp+40h] [rbp-38h] BYREF
  void *v19; // [rsp+48h] [rbp-30h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v11 = (__int64)a7;
  v12 = sub_180183C88(a1, a2, a3, &v18, &v19, a7);
  if ( v12 >= 0 && v18 )
  {
    v13 = sub_18018398C(v18, a3, a4, a5, a6, v11, &v20);
    v14 = v19;
    v12 = v13;
    v15 = v20;
    if ( v19 )
    {
      v16 = v20 ? sub_18005DBF8(v19, 0LL, 0, 1, 0LL) : sub_180183690((__int64)v19, (__int64)v18);
      if ( v16 < 0 )
        sub_18005DB90(v14);
    }
    if ( v15 )
      sub_18005DA48(a1, (__int64)a2, 1);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  return (unsigned int)v12;
}
