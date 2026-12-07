/*
 * XREFs of tan
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     tan_piby4
 */

double __cdecl tan(double X)
{
  unsigned __int64 v1; // rcx
  double v2; // xmm6_8
  int v3; // r8d
  double v4; // xmm1_8
  _BOOL8 v5; // rbx
  int v6; // r8d
  double v7; // xmm3_8
  double v8; // xmm2_8
  double v9; // xmm6_8
  unsigned __int64 v10; // rdx
  double v11; // xmm1_8
  double v12; // xmm1_8
  int v13; // r8d
  double v14; // xmm6_8
  double v15; // [rsp+70h] [rbp+8h] BYREF
  double v16; // [rsp+78h] [rbp+10h] BYREF
  double v17; // [rsp+80h] [rbp+18h] BYREF
  double v18; // [rsp+88h] [rbp+20h]

  v18 = X;
  v1 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  v2 = X;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) <= 0x3FE921FB54442D18LL )
  {
    if ( v1 < 0x3F20000000000000LL )
    {
      if ( v1 >= 0x3E40000000000000LL )
      {
        return X * X * X * 0.3333333333333333 + X;
      }
      if ( v1 )
      {
        controlfp(0x10u, 0x10u);
      }
      return X;
    }
    v3 = 0;
    v4 = 0.0;
LABEL_8:
    *(_QWORD *)&X = tan_piby4(X, v4, v3).m128_u64[0];
    return X;
  }
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
  {
    v5 = v1 != *(_QWORD *)&X;
    if ( v1 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v2 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v2 >= 500000.0 )
    {
      _remainder_piby2(v2, &v16, &v17, (int *)&v15);
      X = v16;
      LOBYTE(v13) = LOBYTE(v15);
      v14 = v17;
    }
    else
    {
      if ( v1 > 0x400F6A7A2955385ELL )
      {
        if ( v1 > 0x401C463ABECCB2BBLL )
        {
          v6 = (int)(v2 * 0.6366197723675814 + 0.5);
        }
        else
        {
          v6 = (v1 > 0x4015FDBBE9BBA775LL) + 3;
        }
      }
      else
      {
        v6 = (v1 > 0x4002D97C7F3321D2LL) + 1;
      }
      v7 = (double)v6;
      v8 = (double)v6 * 6.077100506506192e-11;
      v9 = v2 - (double)v6 * 1.570796326734126;
      v15 = v9;
      v10 = (v1 >> 52) - ((*(_QWORD *)&v9 >> 52) & 0x7FFLL);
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
      X = v9 - v8;
      LODWORD(v15) = v13;
      v16 = v9 - v8;
      v14 = v9 - (v9 - v8) - v8;
      v17 = v14;
    }
    v3 = v13 & 1;
    v4 = v14;
    if ( v5 )
    {
      *(_QWORD *)&X = tan_piby4(X, v14, v3).m128_u64[0] ^ _xmm;
      return X;
    }
    goto LABEL_8;
  }
  if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    return handle_error("tan", 32, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
  }
  else
  {
    return handle_error("tan", 32, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
  }
}
