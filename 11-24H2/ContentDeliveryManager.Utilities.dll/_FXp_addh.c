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

float *__fastcall FXp_addh(float *a1, int a2, __int64 a3)
{
  float v3; // xmm2_4
  __int64 v4; // rsi
  __int64 v6; // r14
  __int16 v7; // ax
  __int64 v8; // r8
  __int16 v9; // ax
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // r15
  float *v13; // r12
  __int16 v14; // ax
  float v15; // xmm1_4
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rax
  int v19; // edx
  __int64 i; // rdx
  float v21; // xmm1_4
  __int64 v22; // rax
  float v23; // xmm0_4
  __int64 v24; // r8
  float v25; // xmm0_4
  __int64 v26; // rax
  float v27; // xmm0_4
  int v28; // r15d
  unsigned __int16 *v29; // rbx
  __int64 v30; // r8
  float v31; // xmm1_4
  float v32; // xmm0_4
  float v34[4]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v35; // [rsp+90h] [rbp+48h] BYREF
  __int16 v36; // [rsp+98h] [rbp+50h] BYREF
  float v37; // [rsp+A0h] [rbp+58h] BYREF
  float v38; // [rsp+A8h] [rbp+60h] BYREF

  v37 = v3;
  v4 = 0LL;
  v38 = v3;
  v6 = a2;
  v35 = 0;
  if ( !a2 )
  {
    return a1;
  }
  v7 = FDunscale(&v35, (unsigned __int16 *)&v38, a3);
  if ( v7 <= 0 )
  {
    if ( v7 >= 0 )
    {
      return a1;
    }
    v10 = 256;
    v11 = 0;
    v12 = v6;
    if ( (int)v6 <= 0 )
    {
      return a1;
    }
    v13 = a1 - 1;
    while ( 1 )
    {
      v34[0] = a1[v4];
      v36 = 0;
      v14 = FDunscale(&v36, (unsigned __int16 *)v34, v8);
      if ( v14 > 0 )
      {
        return a1;
      }
      if ( !v14 )
      {
        a1[v11] = v37;
        if ( v11 + 1 < (int)v6 )
        {
          a1[v11 + 1] = 0.0;
        }
        return a1;
      }
      v15 = v37;
      v16 = v36 - v35;
      if ( v16 <= -12 )
      {
        break;
      }
      if ( v16 < 12 || v37 == 0.0 )
      {
        goto LABEL_31;
      }
      v10 = v36;
      ++v11;
LABEL_50:
      ++v4;
      ++v13;
LABEL_51:
      if ( v11 >= (int)v6 )
      {
        return a1;
      }
    }
    if ( v37 != 0.0 )
    {
      v17 = v11;
      v18 = v4;
      do
      {
        v19 = v17;
        ++v18;
        ++v17;
      }
      while ( v18 < v12 && a1[v18] != 0.0 );
      if ( v17 >= (int)v6 - 1 )
      {
        if ( v17 == (_DWORD)v6 )
        {
          v17 = v19;
        }
      }
      else
      {
        ++v17;
      }
      for ( i = v17; i > v4; --i )
      {
        a1[i] = a1[i - 1];
      }
      v37 = 0.0;
      a1[v4] = v15;
      goto LABEL_51;
    }
LABEL_31:
    v21 = v37 + a1[v4];
    a1[v4] = v21;
    if ( v21 == 0.0 )
    {
      v22 = v4;
      do
      {
        if ( ++v22 >= v12 )
        {
          break;
        }
        v23 = a1[v22];
        a1[v22 - 1] = v23;
      }
      while ( v23 != 0.0 );
      a1[v12 - 1] = 0.0;
      v21 = a1[v4];
      if ( v21 == 0.0 )
      {
        return a1;
      }
    }
    v37 = v21;
    FDunscale(&v35, (unsigned __int16 *)&v37, v8);
    if ( v10 - 12 < v35 )
    {
      FDint(&v37, v35 - v10 + 12);
      FDscale((unsigned __int16 *)&v37, (unsigned int)v35);
      v25 = a1[v4] - v37;
      a1[v4] = v25;
      if ( v25 == 0.0 )
      {
        v26 = v4;
        do
        {
          if ( ++v26 >= v12 )
          {
            break;
          }
          v27 = a1[v26];
          a1[v26 - 1] = v27;
        }
        while ( v27 != 0.0 );
        a1[v12 - 1] = 0.0;
      }
      --v4;
      --v13;
      if ( --v11 )
      {
        v38 = *v13;
        FDunscale(&v36, (unsigned __int16 *)&v38, v8);
        v10 = v36;
      }
      else
      {
        v10 = 256;
      }
      goto LABEL_51;
    }
    v28 = v11 + 1;
    if ( v11 + 1 == (_DWORD)v6 )
    {
      return a1;
    }
    v37 = a1[v4];
    v29 = (unsigned __int16 *)&a1[v11];
    FDunscale(&v36, v29, v24);
    FDint(v29, 12);
    FDscale(v29, (unsigned int)v36);
    v31 = a1[v4];
    v10 = v36;
    v32 = v37 - v31;
    v37 = v37 - v31;
    if ( v37 == 0.0 )
    {
      v38 = v31;
    }
    else
    {
      v38 = v32;
    }
    FDunscale(&v35, (unsigned __int16 *)&v38, v30);
    v11 = v28;
    v12 = v6;
    goto LABEL_50;
  }
  if ( v7 == 2 || (v9 = FDtest(a1), v9 <= 0) )
  {
    *a1 = v37;
  }
  else if ( v9 != 2 && ((*((_WORD *)a1 + 1) ^ HIWORD(v37)) & 0x8000u) != 0 )
  {
    Feraise(1);
    *a1 = FNan._Float;
    if ( (int)v6 > 1 )
    {
      a1[1] = 0.0;
    }
  }
  return a1;
}
