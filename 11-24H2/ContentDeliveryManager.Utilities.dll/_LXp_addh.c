/*
 * XREFs of _LXp_addh
 * Callers:
 *     _LXp_addx
 *     _LXp_mulh
 * Callees:
 *     _Feraise
 *     _LDint
 *     _LDscale
 *     _LDtest
 *     _LDunscale
 */

long double *__fastcall LXp_addh(long double *a1, int a2, double a3)
{
  __int64 v3; // rsi
  __int64 v5; // r14
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // r13d
  int v9; // ebx
  __int64 v10; // r15
  long double *v11; // r12
  __int16 v12; // ax
  long double v13; // xmm1_8
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // edx
  __int64 i; // rdx
  double v19; // xmm1_8
  __int64 v20; // rax
  double v21; // xmm0_8
  long double v22; // xmm0_8
  __int64 v23; // rax
  double v24; // xmm0_8
  int v25; // r15d
  unsigned __int16 *v26; // rbx
  double v27; // xmm1_8
  double v28; // xmm0_8
  long double v30[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v31; // [rsp+90h] [rbp+48h] BYREF
  __int16 v32; // [rsp+98h] [rbp+50h] BYREF
  double v33; // [rsp+A0h] [rbp+58h] BYREF
  double v34; // [rsp+A8h] [rbp+60h] BYREF

  v33 = a3;
  v3 = 0LL;
  v34 = a3;
  v5 = a2;
  v31 = 0;
  if ( !a2 )
  {
    return a1;
  }
  v6 = LDunscale(&v31, (unsigned __int16 *)&v34);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
    {
      return a1;
    }
    v8 = 2048;
    v9 = 0;
    v10 = v5;
    if ( (int)v5 <= 0 )
    {
      return a1;
    }
    v11 = a1 - 1;
    while ( 1 )
    {
      v30[0] = a1[v3];
      v32 = 0;
      v12 = LDunscale(&v32, (unsigned __int16 *)v30);
      if ( v12 > 0 )
      {
        return a1;
      }
      if ( !v12 )
      {
        a1[v9] = v33;
        if ( v9 + 1 < (int)v5 )
        {
          a1[v9 + 1] = 0.0;
        }
        return a1;
      }
      v13 = v33;
      v14 = v32 - v31;
      if ( v14 <= -26 )
      {
        break;
      }
      if ( v14 < 26 || v33 == 0.0 )
      {
        goto LABEL_31;
      }
      v8 = v32;
      ++v9;
LABEL_50:
      ++v3;
      ++v11;
LABEL_51:
      if ( v9 >= (int)v5 )
      {
        return a1;
      }
    }
    if ( v33 != 0.0 )
    {
      v15 = v9;
      v16 = v3;
      do
      {
        v17 = v15;
        ++v16;
        ++v15;
      }
      while ( v16 < v10 && a1[v16] != 0.0 );
      if ( v15 >= (int)v5 - 1 )
      {
        if ( v15 == (_DWORD)v5 )
        {
          v15 = v17;
        }
      }
      else
      {
        ++v15;
      }
      for ( i = v15; i > v3; --i )
      {
        a1[i] = a1[i - 1];
      }
      a1[v3] = v13;
      v33 = 0.0;
      goto LABEL_51;
    }
LABEL_31:
    v19 = v33 + a1[v3];
    a1[v3] = v19;
    if ( v19 == 0.0 )
    {
      v20 = v3;
      do
      {
        if ( ++v20 >= v10 )
        {
          break;
        }
        v21 = a1[v20];
        a1[v20 - 1] = v21;
      }
      while ( v21 != 0.0 );
      a1[v10 - 1] = 0.0;
      v19 = a1[v3];
      if ( v19 == 0.0 )
      {
        return a1;
      }
    }
    v33 = v19;
    LDunscale(&v31, (unsigned __int16 *)&v33);
    if ( v8 - 26 < v31 )
    {
      LDint(&v33, v31 - v8 + 26);
      LDscale((unsigned __int16 *)&v33, v31);
      v22 = a1[v3] - v33;
      a1[v3] = v22;
      if ( v22 == 0.0 )
      {
        v23 = v3;
        do
        {
          if ( ++v23 >= v10 )
          {
            break;
          }
          v24 = a1[v23];
          a1[v23 - 1] = v24;
        }
        while ( v24 != 0.0 );
        a1[v10 - 1] = 0.0;
      }
      --v3;
      --v11;
      if ( --v9 )
      {
        v34 = *v11;
        LDunscale(&v32, (unsigned __int16 *)&v34);
        v8 = v32;
      }
      else
      {
        v8 = 2048;
      }
      goto LABEL_51;
    }
    v25 = v9 + 1;
    if ( v9 + 1 == (_DWORD)v5 )
    {
      return a1;
    }
    v33 = a1[v3];
    v26 = (unsigned __int16 *)&a1[v9];
    LDunscale(&v32, v26);
    LDint(v26, 26);
    LDscale(v26, v32);
    v27 = a1[v3];
    v8 = v32;
    v28 = v33 - v27;
    v33 = v33 - v27;
    if ( v33 == 0.0 )
    {
      v34 = v27;
    }
    else
    {
      v34 = v28;
    }
    LDunscale(&v31, (unsigned __int16 *)&v34);
    v9 = v25;
    v10 = v5;
    goto LABEL_50;
  }
  if ( v6 == 2 || (v7 = LDtest(a1), v7 <= 0) )
  {
    *a1 = v33;
  }
  else if ( v7 != 2 && ((*((_WORD *)a1 + 3) ^ HIWORD(v33)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *a1 = LNan._Long_double;
    if ( (int)v5 > 1 )
    {
      a1[1] = 0.0;
    }
  }
  return a1;
}
