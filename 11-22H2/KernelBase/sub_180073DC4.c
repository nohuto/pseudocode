/*
 * XREFs of sub_180073DC4 @ 0x180073DC4
 * Callers:
 *     sub_1800738F0 @ 0x1800738F0 (sub_1800738F0.c)
 *     sub_180073C40 @ 0x180073C40 (sub_180073C40.c)
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 *     sub_18013933C @ 0x18013933C (sub_18013933C.c)
 * Callees:
 *     sub_180043598 @ 0x180043598 (sub_180043598.c)
 *     sub_180073600 @ 0x180073600 (sub_180073600.c)
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

char __fastcall sub_180073DC4(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
{
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+40h] [rbp-58h]

  if ( (unsigned __int8)sub_18007403C(a1, a2, a3, a4, a5, a6) )
    return 1;
  v11 = a3 + a5 + 32;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 58) )
      sub_180043598((_QWORD *)(a1 + 24), v11);
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    if ( sub_180043598(&v14, v11 + 10) )
    {
      sub_180073600(a1, v14, 0LL, v15 - v14);
      v12 = *(_QWORD *)(a1 + 48);
      v13 = 0LL;
      *(_QWORD *)(a1 + 48) = *((_QWORD *)&v15 + 1);
      if ( v12 )
        ((void (*)(void))sub_18008A718)();
      *(_BYTE *)(a1 + 58) = 1;
    }
    else
    {
      v13 = *((_QWORD *)&v15 + 1);
    }
    if ( v13 )
      sub_18008A718(v13);
  }
  return sub_18007403C(a1, a2, a3, a4, a5, a6);
}
