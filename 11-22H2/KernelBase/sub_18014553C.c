/*
 * XREFs of sub_18014553C @ 0x18014553C
 * Callers:
 *     sub_180040E88 @ 0x180040E88 (sub_180040E88.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_1800408C8 @ 0x1800408C8 (sub_1800408C8.c)
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_18006B004 @ 0x18006B004 (sub_18006B004.c)
 *     sub_18006B0F8 @ 0x18006B0F8 (sub_18006B0F8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_1801454F0 @ 0x1801454F0 (sub_1801454F0.c)
 */

__int64 __fastcall sub_18014553C(int a1, wchar_t *a2)
{
  unsigned __int16 *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  char *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  unsigned __int16 v14; // r8
  __int64 v15; // rdx
  unsigned __int16 *v16; // rax
  __int64 v17; // r8
  unsigned __int16 *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  char *v21; // r8
  unsigned __int16 v22; // dx
  __int64 v23; // [rsp+20h] [rbp-99h]
  unsigned __int64 v24; // [rsp+30h] [rbp-89h] BYREF
  int v25; // [rsp+38h] [rbp-81h] BYREF
  unsigned __int16 v26[88]; // [rsp+40h] [rbp-79h] BYREF

  dword_180381424 = a1;
  qword_180384FB8 = (__int64)a2;
  qword_180384E08 = (__int64)a2;
  sub_1800FC200(a2, &v24, &v25);
  v3 = a2;
  if ( v25 )
    goto LABEL_37;
  v4 = sub_1800408C8(a2, 0LL, 0LL);
  if ( v4 )
  {
    v3 = (unsigned __int16 *)(qword_180383630 + 2 + 2LL * *(unsigned int *)(v4 + 292));
    qword_180384E08 = (__int64)v3;
    qword_180384FB8 = (__int64)v3;
LABEL_37:
    result = sub_1801454F0(v3);
    goto LABEL_38;
  }
  if ( (_DWORD)v24
    && (v24 = 0LL, (int)sub_18006B004(v26, 85LL, (__int64)a2, &v24, v23) >= 0)
    && (sub_18006B0F8((char *)v26, v24), (v5 = sub_1800408C8(v26, 0LL, 0LL)) != 0) )
  {
    result = sub_180022D30(v26, 85LL, (__int64)a2);
    if ( (int)result >= 0 )
    {
      v7 = 85LL;
      v8 = v26;
      do
      {
        if ( !*v8 )
          break;
        ++v8;
        --v7;
      }
      while ( v7 );
      result = -v7;
      v9 = (85 - v7) & -(__int64)(v7 != 0);
      if ( v7 )
      {
        v10 = (char *)&v26[v9];
        v11 = 85 - v9;
        if ( v9 != 85 )
        {
          v12 = 2147483646LL;
          v13 = (char *)("-" - v10);
          do
          {
            if ( !v12 )
              break;
            v14 = *(_WORD *)&v10[(_QWORD)v13];
            if ( !v14 )
              break;
            *(_WORD *)v10 = v14;
            --v12;
            v10 += 2;
            --v11;
          }
          while ( v11 );
        }
        result = (__int64)(v10 - 2);
        if ( v11 )
          result = (__int64)v10;
        *(_WORD *)result = 0;
        if ( v11 )
        {
          result = sub_180043EBC(v26, 85LL, qword_180383630 + 2 + 2LL * *(unsigned int *)(v5 + 156));
          if ( (int)result >= 0 )
          {
            qword_180384E08 = (__int64)v26;
            qword_180384FB8 = (__int64)v26;
LABEL_36:
            v3 = v26;
            goto LABEL_37;
          }
        }
      }
    }
  }
  else
  {
    result = sub_180022D30(v26, 85LL, (__int64)a2);
    if ( (int)result >= 0 )
    {
      v15 = 85LL;
      v16 = v26;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v15;
      }
      while ( v15 );
      result = -v15;
      v17 = (85 - v15) & -(__int64)(v15 != 0);
      if ( v15 )
      {
        v18 = &v26[v17];
        v19 = 85 - v17;
        if ( 85 != v17 )
        {
          v20 = 2147483646LL;
          v21 = (char *)((char *)L"-001" - (char *)v18);
          do
          {
            if ( !v20 )
              break;
            v22 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v21);
            if ( !v22 )
              break;
            *v18 = v22;
            --v20;
            ++v18;
            --v19;
          }
          while ( v19 );
        }
        result = (__int64)(v18 - 1);
        if ( v19 )
          result = (__int64)v18;
        *(_WORD *)result = 0;
        if ( v19 )
        {
          qword_180384E08 = (__int64)v26;
          goto LABEL_36;
        }
      }
    }
  }
LABEL_38:
  dword_180381424 = 4096;
  qword_180384FB8 = 0LL;
  qword_180384E08 = 0LL;
  return result;
}
