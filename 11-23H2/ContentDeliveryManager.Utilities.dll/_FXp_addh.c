/*
 * XREFs of _FXp_addh
 * Callers:
 *     _FXp_addx
 *     _FXp_mulh
 *     _FXp_setn
 * Callees:
 *     _FDint
 *     _FDscale
 *     _FDtest
 *     _FDunscale
 *     _Feraise
 */

float *__fastcall FXp_addh(float *a1, int a2, float a3)
{
  __int64 v3; // rsi
  __int64 v5; // r14
  __int16 v6; // ax
  __int16 v7; // ax
  int v8; // ebx
  float *v9; // r15
  float *v10; // r12
  __int16 v11; // ax
  float v12; // xmm1_4
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // edx
  __int64 i; // rdx
  float v18; // xmm1_4
  __int64 v19; // rax
  float v20; // xmm0_4
  float v21; // xmm0_4
  __int64 v22; // rax
  float v23; // xmm0_4
  int v24; // r15d
  unsigned __int16 *v25; // rbx
  float v26; // xmm1_4
  float v27; // xmm0_4
  int v29; // [rsp+20h] [rbp-28h]
  float v30[3]; // [rsp+24h] [rbp-24h] BYREF
  __int16 v31; // [rsp+90h] [rbp+48h] BYREF
  __int16 v32; // [rsp+98h] [rbp+50h] BYREF
  float v33; // [rsp+A0h] [rbp+58h] BYREF
  float v34; // [rsp+A8h] [rbp+60h] BYREF

  v33 = a3;
  v3 = 0LL;
  v34 = a3;
  v5 = a2;
  if ( !a2 )
  {
    return a1;
  }
  v6 = FDunscale(&v31, (unsigned __int16 *)&v34);
  if ( v6 <= 0 )
  {
    if ( v6 >= 0 )
    {
      return a1;
    }
    v29 = 256;
    v8 = 0;
    if ( (int)v5 <= 0 )
    {
      return a1;
    }
    v9 = a1 - 1;
    v10 = a1 - 1;
    while ( 1 )
    {
      v30[0] = a1[v3];
      v11 = FDunscale(&v32, (unsigned __int16 *)v30);
      if ( v11 > 0 )
      {
        return a1;
      }
      if ( !v11 )
      {
        a1[v8] = v33;
        if ( v8 + 1 < (int)v5 )
        {
          a1[v8 + 1] = 0.0;
        }
        return a1;
      }
      v12 = v33;
      v13 = v32 - v31;
      if ( v13 <= -12 )
      {
        break;
      }
      if ( v13 < 12 || v33 == 0.0 )
      {
        goto LABEL_31;
      }
      v29 = v32;
      ++v8;
LABEL_51:
      ++v3;
      ++v10;
LABEL_52:
      if ( v8 >= (int)v5 )
      {
        return a1;
      }
    }
    if ( v33 != 0.0 )
    {
      v14 = v8;
      v15 = v3;
      do
      {
        v16 = v14;
        ++v15;
        ++v14;
      }
      while ( v15 < v5 && a1[v15] != 0.0 );
      if ( v14 >= (int)v5 - 1 )
      {
        if ( v14 == (_DWORD)v5 )
        {
          v14 = v16;
        }
      }
      else
      {
        ++v14;
      }
      for ( i = v14; i > v3; --i )
      {
        a1[i] = v9[i];
      }
      v33 = 0.0;
      a1[v3] = v12;
      goto LABEL_52;
    }
LABEL_31:
    v18 = v33 + a1[v3];
    a1[v3] = v18;
    if ( v18 == 0.0 )
    {
      v19 = v3;
      do
      {
        if ( ++v19 >= v5 )
        {
          break;
        }
        v20 = a1[v19];
        v9[v19] = v20;
      }
      while ( v20 != 0.0 );
      a1[v5 - 1] = 0.0;
      v18 = a1[v3];
      if ( v18 == 0.0 )
      {
        return a1;
      }
    }
    v33 = v18;
    FDunscale(&v31, (unsigned __int16 *)&v33);
    if ( v29 - 12 < v31 )
    {
      FDint(&v33, v31 - v29 + 12);
      FDscale((unsigned __int16 *)&v33, v31);
      v21 = a1[v3] - v33;
      a1[v3] = v21;
      if ( v21 == 0.0 )
      {
        v22 = v3;
        do
        {
          if ( ++v22 >= v5 )
          {
            break;
          }
          v23 = a1[v22];
          a1[v22 - 1] = v23;
        }
        while ( v23 != 0.0 );
        a1[v5 - 1] = 0.0;
      }
      --v3;
      --v10;
      if ( --v8 )
      {
        v34 = *v10;
        FDunscale(&v32, (unsigned __int16 *)&v34);
        v29 = v32;
      }
      else
      {
        v29 = 256;
      }
      v9 = a1 - 1;
      goto LABEL_52;
    }
    v24 = v8 + 1;
    if ( v8 + 1 == (_DWORD)v5 )
    {
      return a1;
    }
    v33 = a1[v3];
    v25 = (unsigned __int16 *)&a1[v8];
    FDunscale(&v32, v25);
    FDint(v25, 12);
    FDscale(v25, v32);
    v26 = a1[v3];
    v27 = v33 - v26;
    v29 = v32;
    v33 = v33 - v26;
    if ( v33 == 0.0 )
    {
      v34 = v26;
    }
    else
    {
      v34 = v27;
    }
    FDunscale(&v31, (unsigned __int16 *)&v34);
    v8 = v24;
    v9 = a1 - 1;
    goto LABEL_51;
  }
  if ( v6 == 2 || (v7 = FDtest(a1), v7 <= 0) )
  {
    *a1 = v33;
  }
  else if ( v7 != 2 && ((*((_WORD *)a1 + 1) ^ HIWORD(v33)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *a1 = FNan._Float;
    if ( (int)v5 > 1 )
    {
      a1[1] = 0.0;
    }
  }
  return a1;
}
