/*
 * XREFs of sub_1C002E3F0 @ 0x1C002E3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C002E3F0(ULONG_PTR a1, ULONG_PTR a2, char *a3, unsigned int *a4, __int64 a5, unsigned int *a6)
{
  unsigned int v10; // edi
  ULONG_PTR v11; // r14
  unsigned int v12; // eax
  unsigned int *v13; // rbx
  __int64 v14; // rdx
  unsigned int v16; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+60h] [rbp+8h] BYREF
  __int16 v18; // [rsp+64h] [rbp+Ch]
  __int16 v19; // [rsp+66h] [rbp+Eh]

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v10 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v11, *(_DWORD *)v11, 0x4F445052u);
  if ( a3 )
  {
    v12 = *a4;
    if ( *a4 )
    {
      if ( v12 > 0x12 )
      {
        *a4 = 18;
        v12 = 18;
      }
      sub_1C001F740(a3, (char *)(a2 + 132), v12);
    }
  }
  if ( a5 )
  {
    v13 = a6;
    if ( *a6 )
    {
      sub_1C0010754(*(_QWORD *)(v11 + 16));
      v14 = *(_QWORD *)(v11 + 16);
      v19 = *(_WORD *)v13;
      v16 = *v13;
      v17 = 33556096;
      v18 = 0;
      v10 = sub_1C0010F20(a2, v14, (unsigned __int8 *)&v17, a5, v16, v13, 0LL);
      sub_1C00106D4(*(_QWORD *)(v11 + 16));
    }
  }
  return v10;
}
