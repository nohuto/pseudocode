/*
 * XREFs of sub_180022914 @ 0x180022914
 * Callers:
 *     sub_18005C078 @ 0x18005C078 (sub_18005C078.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 *     sub_18002427C @ 0x18002427C (sub_18002427C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180022914(__int64 a1, unsigned int a2, __int64 a3, int a4, int *a5)
{
  signed int v7; // edi
  const WCHAR *v8; // rax
  const WCHAR *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // rax
  char *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  signed __int64 v19; // r9
  char *v20; // rax
  __int64 v21; // rbx
  unsigned int v22; // eax
  unsigned __int64 v23; // rbp
  __int64 v24; // r8
  __int64 v25; // rcx
  _WORD *v26; // rax
  __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  signed __int64 v31; // r9
  __int16 v32; // r8
  char *v33; // rax
  int v34; // eax
  __int16 v36; // ax
  int v37; // [rsp+20h] [rbp-58h] BYREF
  __int16 v38; // [rsp+28h] [rbp-50h] BYREF

  v37 = 0;
  v7 = 1;
  *a5 = 0;
  v8 = (const WCHAR *)sub_18002427C(a1, &v37, a2);
  v9 = v8;
  if ( !a4 )
  {
    if ( !v8 )
      return (unsigned int)v7;
    v7 = sub_18002154C(a3, v8, 0xFFFFFFFF);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v9 = (const WCHAR *)sub_180022CAC(v9);
  }
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a3 + 136);
      v38 = 47;
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)(v10 + 2 * v11) );
      v7 = sub_180022C04(a3, (unsigned int)(v11 + 2));
      if ( v7 >= 0 )
      {
        v12 = *(unsigned int *)(a3 + 144);
        if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
        {
          v7 = -2147024809;
        }
        else
        {
          v13 = (unsigned int)v12;
          v14 = *(_WORD **)(a3 + 136);
          do
          {
            if ( !*v14 )
              break;
            ++v14;
            --v13;
          }
          while ( v13 );
          v7 = v13 == 0 ? 0x80070057 : 0;
          if ( v13 )
            v15 = v12 - v13;
          else
            v15 = 0LL;
          if ( v13 )
          {
            v16 = (char *)(*(_QWORD *)(a3 + 136) + 2 * v15);
            v17 = v12 - v15;
            if ( v12 != v15 )
            {
              v18 = 1LL;
              v19 = (char *)&v38 - v16;
              do
              {
                if ( !v18 )
                  break;
                v36 = *(_WORD *)&v16[v19];
                if ( !v36 )
                  break;
                *(_WORD *)v16 = v36;
                --v18;
                v16 += 2;
                --v17;
              }
              while ( v17 );
            }
            v20 = v16 - 2;
            if ( v17 )
              v20 = v16;
            v7 = v17 == 0 ? 0x8007007A : 0;
            *(_WORD *)v20 = 0;
          }
        }
      }
      if ( v7 >= 0 && *v9 )
        break;
      v34 = 1;
LABEL_44:
      *a5 = v34;
      if ( v7 >= 0 )
      {
        v9 = (const WCHAR *)sub_180022CAC(v9);
        if ( v9 )
          continue;
      }
      return (unsigned int)v7;
    }
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)(*(_QWORD *)(a3 + 136) + 2 * v21) );
    v22 = lstrlenW(v9);
    v23 = v22;
    v7 = sub_180022C04(a3, (unsigned int)v21 + v22 + 1);
    if ( v7 >= 0 )
    {
      v24 = *(unsigned int *)(a3 + 144);
      if ( (unsigned __int64)(v24 - 1) <= 0x7FFFFFFE )
      {
        v25 = (unsigned int)v24;
        v26 = *(_WORD **)(a3 + 136);
        do
        {
          if ( !*v26 )
            break;
          ++v26;
          --v25;
        }
        while ( v25 );
        v7 = v25 == 0 ? 0x80070057 : 0;
        if ( v25 )
          v27 = v24 - v25;
        else
          v27 = 0LL;
        if ( !v25 )
          goto LABEL_43;
        if ( v23 <= 0x7FFFFFFE )
        {
          v28 = (char *)(*(_QWORD *)(a3 + 136) + 2 * v27);
          v29 = v24 - v27;
          if ( v24 != v27 )
          {
            v30 = v23;
            v31 = (char *)v9 - v28;
            do
            {
              if ( !v30 )
                break;
              v32 = *(_WORD *)&v28[v31];
              if ( !v32 )
                break;
              *(_WORD *)v28 = v32;
              --v30;
              v28 += 2;
              --v29;
            }
            while ( v29 );
          }
          v33 = v28 - 2;
          if ( v29 )
            v33 = v28;
          v7 = v29 == 0 ? 0x8007007A : 0;
          *(_WORD *)v33 = 0;
          goto LABEL_43;
        }
      }
      v7 = -2147024809;
    }
LABEL_43:
    v34 = 0;
    goto LABEL_44;
  }
  return (unsigned int)v7;
}
