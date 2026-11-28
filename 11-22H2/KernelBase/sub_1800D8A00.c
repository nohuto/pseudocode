/*
 * XREFs of sub_1800D8A00 @ 0x1800D8A00
 * Callers:
 *     sub_1800E2BC8 @ 0x1800E2BC8 (sub_1800E2BC8.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18007FA0C @ 0x18007FA0C (sub_18007FA0C.c)
 *     sub_1800817F0 @ 0x1800817F0 (sub_1800817F0.c)
 *     sub_1800D5604 @ 0x1800D5604 (sub_1800D5604.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800E5B3C @ 0x1800E5B3C (sub_1800E5B3C.c)
 *     sub_1800E60A4 @ 0x1800E60A4 (sub_1800E60A4.c)
 *     sub_1800E6898 @ 0x1800E6898 (sub_1800E6898.c)
 */

char __fastcall sub_1800D8A00(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rsi
  char v9; // r14
  char *v10; // r9
  __int64 v11; // r15
  __int64 v12; // r13
  int v13; // r12d
  char *v14; // rdi
  _BYTE *v15; // rdx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = a1;
  v2 = qword_180383D90;
  sub_1800E60A4(&v18, qword_180383D90 + 8);
  if ( (unsigned __int8)sub_1800E6898(a2, *(_QWORD *)(v2 + 32)) )
  {
    v4 = *(_QWORD *)(v2 + 16);
    v5 = v4 + 24LL * *(_QWORD *)(v2 + 32);
    while ( v4 != v5 )
    {
      if ( (unsigned __int8)sub_1800E5B3C(a2) )
      {
        v6 = 3 * a2[2];
        v7 = *a2;
        *(_OWORD *)(v7 + 8 * v6) = *(_OWORD *)v4;
        *(_QWORD *)(v7 + 8 * v6 + 16) = *(_QWORD *)(v4 + 16);
        ++a2[2];
      }
      v4 += 24LL;
    }
    sub_1800E5834(v2 + 16);
    if ( v18 )
    {
      v8 = *a2;
      v9 = 0;
      v10 = *(char **)(v2 + 40);
      v11 = (__int64)(*(_QWORD *)(v2 + 48) - (_QWORD)v10) >> 2;
      v12 = *a2 + 24 * a2[2];
      if ( *a2 != v12 )
      {
        do
        {
          v13 = 16777619 * (*(_DWORD *)(v8 + 8) ^ *(_DWORD *)(v8 + 12));
          v14 = v10;
          LODWORD(v17) = v13;
          if ( !sub_18007FA0C(v10, &v10[4 * v11], &v17) )
          {
            v15 = *(_BYTE **)(v2 + 48);
            if ( v15 == *(_BYTE **)(v2 + 56) )
            {
              sub_1800D5604((const void **)(v2 + 40), v15, &v17);
            }
            else
            {
              *(_DWORD *)v15 = v13;
              *(_QWORD *)(v2 + 48) += 4LL;
            }
            v14 = *(char **)(v2 + 40);
            v9 = 1;
          }
          v8 += 24LL;
          v10 = v14;
        }
        while ( v8 != v12 );
        if ( v9 )
          sub_1800817F0(v14, *(char **)(v2 + 48), (__int64)(*(_QWORD *)(v2 + 48) - (_QWORD)v14) >> 2, 0LL);
      }
    }
    sub_180068324(&v18);
    return 1;
  }
  else
  {
    sub_180068324(&v18);
    return 0;
  }
}
