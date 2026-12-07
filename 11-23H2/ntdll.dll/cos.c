/*
 * XREFs of cos
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     sin_piby4
 */

double __cdecl cos(double X)
{
  double v1; // xmm6_8
  unsigned __int64 v2; // rdx
  double result; // xmm0_8
  double v4; // xmm1_8
  double v5; // xmm6_8
  int v6; // ecx
  double v7; // xmm3_8
  double v8; // xmm2_8
  double v9; // xmm6_8
  unsigned __int64 v10; // r8
  double v11; // xmm1_8
  double v12; // xmm1_8
  int v13; // ecx
  double v14; // xmm7_8
  double v15; // xmm6_8
  int v16; // ecx
  int v17; // ecx
  double v18; // xmm3_8
  double v19; // [rsp+80h] [rbp+8h] BYREF
  double v20; // [rsp+88h] [rbp+10h]
  double v21; // [rsp+90h] [rbp+18h] BYREF
  double v22; // [rsp+98h] [rbp+20h] BYREF

  v20 = X;
  v1 = X;
  v2 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) > 0x3FE921FB54442D18LL )
  {
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    {
      if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
      {
        return handle_error("cos", 18, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
      }
      else
      {
        return handle_error("cos", 18, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
      }
    }
    if ( v2 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v1 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v1 >= 500000.0 )
    {
      _remainder_piby2(v1, &v21, &v22, (int *)&v19);
      v13 = LODWORD(v19);
      v14 = v21;
      v15 = v22;
    }
    else
    {
      if ( v2 > 0x400F6A7A2955385ELL )
      {
        if ( v2 > 0x401C463ABECCB2BBLL )
        {
          v6 = (int)(v1 * 0.6366197723675814 + 0.5);
        }
        else
        {
          v6 = (v2 > 0x4015FDBBE9BBA775LL) + 3;
        }
      }
      else
      {
        v6 = (v2 > 0x4002D97C7F3321D2LL) + 1;
      }
      v7 = (double)v6;
      v8 = (double)v6 * 6.077100506506192e-11;
      v9 = v1 - (double)v6 * 1.570796326734126;
      v19 = v9;
      v10 = (v2 >> 52) - ((*(_QWORD *)&v9 >> 52) & 0x7FFLL);
      if ( v10 > 0xF )
      {
        v11 = v9;
        v9 = v9 - v7 * 6.077100506303966e-11;
        v8 = v7 * 2.022266248795951e-21 - (v11 - v9 - v7 * 6.077100506303966e-11);
        if ( v10 > 0x30 )
        {
          v12 = v9;
          v9 = v9 - v7 * 2.022266248711166e-21;
          v8 = v7 * 8.4784276603689e-32 - (v12 - v9 - v7 * 2.022266248711166e-21);
        }
      }
      v13 = v6 & 3;
      v14 = v9 - v8;
      v15 = v9 - (v9 - v8) - v8;
    }
    if ( v13 )
    {
      v16 = v13 - 1;
      if ( !v16 )
      {
        *(_QWORD *)&result = sin_piby4(v14, v15).m128_u64[0] ^ _xmm;
        return result;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        *(_QWORD *)&v18 = COERCE_UNSIGNED_INT64(
                            (((((0.000000002087614638223296 - v14 * v14 * 1.138263980679449e-11) * (v14 * v14)
                              - 0.0000002755731727234419)
                             * (v14
                              * v14)
                             + 0.00002480158729876704)
                            * (v14
                             * v14)
                            - 0.00138888888888874)
                           * (v14
                            * v14)
                           + 0.04166666666666666)
                          * (v14
                           * v14
                           * (v14
                            * v14))
                          + 1.0
                          - (1.0
                           - v14 * v14 * 0.5)
                          - v14 * v14 * 0.5
                          - v15 * v14
                          + 1.0
                          - v14 * v14 * 0.5) ^ _xmm;
        return v18;
      }
      if ( v17 == 1 )
      {
        *(_QWORD *)&result = sin_piby4(v14, v15).m128_u64[0];
        return result;
      }
    }
    v5 = v15 * v14;
    v4 = v14 * v14;
    return (((((0.000000002087614638223296 - v4 * 1.138263980679449e-11) * v4 - 0.0000002755731727234419) * v4
            + 0.00002480158729876704)
           * v4
           - 0.00138888888888874)
          * v4
          + 0.04166666666666666)
         * (v4
          * v4)
         + 1.0
         - (1.0
          - v4 * 0.5)
         - v4 * 0.5
         - v5
         + 1.0
         - v4 * 0.5;
  }
  if ( v2 >= 0x3F20000000000000LL )
  {
    v4 = X * X;
    v5 = X * 0.0;
    return (((((0.000000002087614638223296 - v4 * 1.138263980679449e-11) * v4 - 0.0000002755731727234419) * v4
            + 0.00002480158729876704)
           * v4
           - 0.00138888888888874)
          * v4
          + 0.04166666666666666)
         * (v4
          * v4)
         + 1.0
         - (1.0
          - v4 * 0.5)
         - v4 * 0.5
         - v5
         + 1.0
         - v4 * 0.5;
  }
  if ( v2 >= 0x3E40000000000000LL )
  {
    return 1.0 - X * X * 0.5;
  }
  if ( v2 )
  {
    controlfp(0x10u, 0x10u);
  }
  return DOUBLE_1_0;
}
