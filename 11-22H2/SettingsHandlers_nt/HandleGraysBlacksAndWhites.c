/*
 * XREFs of HandleGraysBlacksAndWhites @ 0x18024CBCC
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18024BDEC (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x18024CA3C (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 */

char __fastcall HandleGraysBlacksAndWhites(__int64 a1, __int64 a2, float a3, double a4)
{
  float v4; // xmm6_4
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned int i; // ecx
  float v10; // xmm0_4
  float v11; // xmm7_4
  unsigned int **v12; // r10
  float v13; // xmm2_4
  __int64 v14; // r10
  int v15; // [rsp+1Ch] [rbp-8Ch]
  unsigned int *v16[2]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v17; // [rsp+30h] [rbp-78h]
  float v18; // [rsp+38h] [rbp-70h]

  v4 = *(float *)&a4;
  if ( *(float *)&a4 < 0.25 )
    goto LABEL_8;
  a4 = 1.0 - *(float *)&a4;
  if ( a4 >= 0.25 && a3 >= 0.15000001 )
    return 0;
  if ( v4 < 0.25 )
  {
LABEL_8:
    v4 = FLOAT_0_25;
  }
  else if ( a4 < 0.25 )
  {
    v4 = FLOAT_0_75;
  }
  v7 = 0LL;
  v17 = 0LL;
  v18 = 0.0;
  v8 = 0;
  *(_OWORD *)v16 = 0LL;
  for ( i = 0; i < 7; ++i )
  {
    v10 = (float)((float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v4) & _xmm)
                        + COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v4) & _xmm))
                + (float)(COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v4) & _xmm)
                        + COERCE_FLOAT(COERCE_UNSIGNED_INT(0.5 - v4) & _xmm)))
        * *(float *)((char *)&unk_1803236A0 + v7);
    v7 += 4LL;
    *(float *)((char *)&v15 + v7) = v10;
  }
  if ( (float)(*(float *)v16 + v4) > 1.0 )
    v11 = (float)(*(float *)v16 + v4) + -1.0;
  else
    v11 = fminf(0.0, v18 + v4);
  v12 = v16;
  do
  {
    v13 = fminf((float)(v4 + *(float *)v12) - v11, 1.0);
    if ( v13 <= 0.0 )
      v13 = 0.0;
    AccentColorUtils::HSLtoRGB((AccentColorUtils *)(int)v8++, a3, v13, *(float *)&a4);
    v12 = (unsigned int **)(v14 + 4);
  }
  while ( v8 < 7 );
  return 1;
}
