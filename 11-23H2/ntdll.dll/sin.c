/*
 * XREFs of sin
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     sin_piby4
 */

double __cdecl sin(double X)
{
  double v1; // xmm6_8
  unsigned __int64 v2; // rdx
  double v3; // xmm1_8
  _BOOL8 v4; // rbx
  int v5; // ecx
  double v6; // xmm3_8
  double v7; // xmm2_8
  double v8; // xmm6_8
  unsigned __int64 v9; // r8
  double v10; // xmm1_8
  double v11; // xmm1_8
  int v12; // ecx
  double v13; // xmm7_8
  double v14; // xmm6_8
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  double v19; // xmm3_8
  double v20; // [rsp+80h] [rbp+8h] BYREF
  double v21; // [rsp+88h] [rbp+10h]
  double v22; // [rsp+90h] [rbp+18h] BYREF
  double v23; // [rsp+98h] [rbp+20h] BYREF

  v21 = X;
  v1 = X;
  v2 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) > 0x3FE921FB54442D18LL )
  {
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    {
      if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
      {
        return handle_error("sin", 30, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
      }
      else
      {
        return handle_error("sin", 30, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
      }
    }
    v4 = v2 != *(_QWORD *)&X;
    if ( v2 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v1 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v1 >= 500000.0 )
    {
      _remainder_piby2(v1, &v22, &v23, (int *)&v20);
      v12 = LODWORD(v20);
      v13 = v22;
      v14 = v23;
    }
    else
    {
      if ( v2 > 0x400F6A7A2955385ELL )
      {
        if ( v2 > 0x401C463ABECCB2BBLL )
        {
          v5 = (int)(v1 * 0.6366197723675814 + 0.5);
        }
        else
        {
          v5 = (v2 > 0x4015FDBBE9BBA775LL) + 3;
        }
      }
      else
      {
        v5 = (v2 > 0x4002D97C7F3321D2LL) + 1;
      }
      v6 = (double)v5;
      v7 = (double)v5 * 6.077100506506192e-11;
      v8 = v1 - (double)v5 * 1.570796326734126;
      v20 = v8;
      v9 = (v2 >> 52) - ((*(_QWORD *)&v8 >> 52) & 0x7FFLL);
      if ( v9 > 0xF )
      {
        v10 = v8;
        v8 = v8 - v6 * 6.077100506303966e-11;
        v7 = v6 * 2.022266248795951e-21 - (v10 - v8 - v6 * 6.077100506303966e-11);
        if ( v9 > 0x30 )
        {
          v11 = v8;
          v8 = v8 - v6 * 2.022266248711166e-21;
          v7 = v6 * 8.4784276603689e-32 - (v11 - v8 - v6 * 2.022266248711166e-21);
        }
      }
      v12 = v5 & 3;
      v13 = v8 - v7;
      v14 = v8 - (v8 - v7) - v7;
    }
    if ( v4 )
    {
      if ( !v12 )
      {
LABEL_32:
        *(_QWORD *)&X = sin_piby4(v13, v14).m128_u64[0] ^ _xmm;
        return X;
      }
      v15 = v12 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
          {
            goto LABEL_32;
          }
          return (((((0.000000002087614638223296 - v13 * v13 * 1.138263980679449e-11) * (v13 * v13)
                   - 0.0000002755731727234419)
                  * (v13
                   * v13)
                  + 0.00002480158729876704)
                 * (v13
                  * v13)
                 - 0.00138888888888874)
                * (v13
                 * v13)
                + 0.04166666666666666)
               * (v13
                * v13
                * (v13
                 * v13))
               + 1.0
               - (1.0
                - v13 * v13 * 0.5)
               - v13 * v13 * 0.5
               - v14 * v13
               + 1.0
               - v13 * v13 * 0.5;
        }
        goto LABEL_40;
      }
    }
    else
    {
      if ( !v12 )
      {
        goto LABEL_40;
      }
      v17 = v12 - 1;
      if ( !v17 )
      {
        return (((((0.000000002087614638223296 - v13 * v13 * 1.138263980679449e-11) * (v13 * v13)
                 - 0.0000002755731727234419)
                * (v13
                 * v13)
                + 0.00002480158729876704)
               * (v13
                * v13)
               - 0.00138888888888874)
              * (v13
               * v13)
              + 0.04166666666666666)
             * (v13
              * v13
              * (v13
               * v13))
             + 1.0
             - (1.0
              - v13 * v13 * 0.5)
             - v13 * v13 * 0.5
             - v14 * v13
             + 1.0
             - v13 * v13 * 0.5;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        goto LABEL_32;
      }
      if ( v18 != 1 )
      {
LABEL_40:
        X = v13;
        v3 = v14;
        goto LABEL_41;
      }
    }
    *(_QWORD *)&v19 = COERCE_UNSIGNED_INT64(
                        (((((0.000000002087614638223296 - v13 * v13 * 1.138263980679449e-11) * (v13 * v13)
                          - 0.0000002755731727234419)
                         * (v13
                          * v13)
                         + 0.00002480158729876704)
                        * (v13
                         * v13)
                        - 0.00138888888888874)
                       * (v13
                        * v13)
                       + 0.04166666666666666)
                      * (v13
                       * v13
                       * (v13
                        * v13))
                      + 1.0
                      - (1.0
                       - v13 * v13 * 0.5)
                      - v13 * v13 * 0.5
                      - v14 * v13
                      + 1.0
                      - v13 * v13 * 0.5) ^ _xmm;
    return v19;
  }
  if ( v2 >= 0x3F20000000000000LL )
  {
    v3 = 0.0;
LABEL_41:
    *(_QWORD *)&X = sin_piby4(X, v3).m128_u64[0];
    return X;
  }
  if ( v2 >= 0x3E40000000000000LL )
  {
    return X - X * X * X * 0.1666666666666667;
  }
  if ( !v2 )
  {
    return X;
  }
  controlfp(0x10u, 0x10u);
  return v1;
}
