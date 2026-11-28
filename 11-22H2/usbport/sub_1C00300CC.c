/*
 * XREFs of sub_1C00300CC @ 0x1C00300CC
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C003D39C @ 0x1C003D39C (sub_1C003D39C.c)
 */

__int64 __fastcall sub_1C00300CC(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r14
  unsigned int v6; // ebp
  unsigned __int64 v7; // r15
  int v9; // edi
  char *v10; // rcx
  int v11; // ebx
  __int64 *v12; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(int **)(a3 + 24);
  UnicodeString = 0LL;
  v6 = 0;
  v7 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( (unsigned int)v7 < 6 )
    return 3221225507LL;
  v9 = sub_1C003D39C(a2, a1, &UnicodeString);
  if ( v9 >= 0 )
  {
    v10 = (char *)(v3 + 1);
    v11 = UnicodeString.Length + 6;
    if ( v7 < (unsigned __int64)UnicodeString.Length + 6 )
    {
      *(_WORD *)v10 = 0;
      v6 = 6;
    }
    else
    {
      sub_1C001F740(v10, (char *)UnicodeString.Buffer, UnicodeString.Length);
      v6 = v11;
      v11 = *(_DWORD *)(a3 + 56);
    }
    *v3 = v11;
    v9 = 0;
    RtlFreeUnicodeString(&UnicodeString);
  }
  v12 = sub_1C0007950(a1, a3);
  sub_1C0006734(v6, a3, 0LL, v9, v6);
  sub_1C0013100(v12);
  return (unsigned int)v9;
}
