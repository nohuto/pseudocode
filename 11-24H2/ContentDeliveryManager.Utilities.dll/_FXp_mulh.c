/*
 * XREFs of _FXp_mulh
 * Callers:
 *     _FXp_mulx
 *     _FXp_setn
 * Callees:
 *     __security_check_cookie
 *     _FDint
 *     _FDscale
 *     _FDtest
 *     _FDunscale
 *     _Feraise
 *     _FXp_addh
 */

float *__fastcall FXp_mulh(float *a1, int a2, float a3)
{
  __int64 v3; // r15
  __int16 v5; // ax
  int v6; // eax
  int v7; // r14d
  __int64 v8; // r13
  signed __int64 v9; // r12
  __int64 v10; // rsi
  int v11; // edx
  float *v12; // rcx
  float v13; // xmm0_4
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 i; // rax
  float v17; // xmm0_4
  _WORD v19[2]; // [rsp+20h] [rbp-50h] BYREF
  float v20; // [rsp+24h] [rbp-4Ch] BYREF
  int v21; // [rsp+28h] [rbp-48h]
  float v23[4]; // [rsp+30h] [rbp-40h] BYREF

  v3 = a2;
  if ( a2 <= 0 )
  {
LABEL_9:
    v6 = 0;
    v21 = 0;
    v7 = 1;
    if ( (int)v3 > 0 )
    {
      v8 = 0LL;
      v9 = (char *)v23 - (char *)a1;
      v10 = 1LL;
      do
      {
        if ( v10 < 4 )
        {
          v11 = v6 + v7;
          v12 = &a1[v10 + v8];
          while ( v11 < (int)v3 )
          {
            v13 = *v12;
            if ( *v12 == 0.0 )
            {
              break;
            }
            ++v7;
            *v12 = 0.0;
            ++v11;
            ++v10;
            *(float *)((char *)v12++ + v9) = v13 * a3;
            if ( v10 >= 4 )
            {
              goto LABEL_18;
            }
          }
          v23[v10] = 0.0;
          v10 = 8LL;
          v7 = 8;
        }
LABEL_18:
        if ( v23[0] == 0.0 )
        {
          break;
        }
        v20 = v23[0];
        v19[0] = 0;
        FDunscale(v19, (unsigned __int16 *)&v20, 0LL);
        FDint(&v20, 12);
        FDscale((unsigned __int16 *)&v20, v19[0]);
        FXp_addh(a1, v3, v14);
        FXp_addh(a1, v3, v15);
        for ( i = 1LL; i < v10; ++i )
        {
          v17 = v23[i];
          v23[i - 1] = v17;
          if ( v17 == 0.0 )
          {
            break;
          }
        }
        ++v8;
        v6 = v21 + 1;
        v9 -= 4LL;
        --v7;
        ++v21;
        --v10;
      }
      while ( v8 < v3 );
    }
    return a1;
  }
  v23[0] = a3 * *a1;
  v5 = FDtest(v23);
  if ( v5 < 0 )
  {
    *a1 = 0.0;
    goto LABEL_9;
  }
  if ( v5 == 2 )
  {
    Feraise(1);
    *a1 = v23[0];
  }
  else
  {
    *a1 = v23[0];
    if ( v5 <= 0 )
    {
      return a1;
    }
  }
  if ( (int)v3 > 1 )
  {
    a1[1] = 0.0;
  }
  return a1;
}
