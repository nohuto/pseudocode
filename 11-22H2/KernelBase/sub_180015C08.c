/*
 * XREFs of sub_180015C08 @ 0x180015C08
 * Callers:
 *     sub_18000A1CC @ 0x18000A1CC (sub_18000A1CC.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_1800EC6D4 @ 0x1800EC6D4 (sub_1800EC6D4.c)
 * Callees:
 *     sub_180016568 @ 0x180016568 (sub_180016568.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18013A278 @ 0x18013A278 (sub_18013A278.c)
 */

void __fastcall sub_180015C08(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  _BYTE v4[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( *(_DWORD *)(a1 + 24) )
  {
    memset(v4, 0, 0x98uLL);
    sub_18013A278(v4);
  }
  if ( qword_180383900 )
  {
    LOBYTE(a2) = 1;
    v3 = (_QWORD *)sub_180016568(a1, a2);
    *(_QWORD *)a1 = v3;
    if ( v3 )
    {
      *(_QWORD *)(a1 + 16) = *v3;
      *v3 = a1;
      *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
  }
}
