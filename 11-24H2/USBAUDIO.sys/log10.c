/*
 * XREFs of log10
 * Callers:
 *     USBCntrlGetSetDbLevel
 * Callees:
 *     _handle_error
 */

double __cdecl log10(double X)
{
  double v1; // r8
  double v2; // xmm4_8
  double v3; // xmm2_8
  double v4; // xmm1_8
  double v5; // xmm3_8
  int v6; // r9d
  __int64 v7; // rdx
  double v8; // xmm2_8
  double v9; // xmm0_8

  v1 = X;
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      return handle_error("log10", 27, *(_QWORD *)&X | 0x8000000000000LL, 1u, 0, 0x21u, X, 0.0, 1);
    }
    if ( X < 0.0 )
    {
      return handle_error("log10", 27, 0xFFF8000000000000uLL, 1u, 8, 0x21u, X, 0.0, 1);
    }
  }
  else if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( X < 0.0 )
    {
      return handle_error("log10", 27, 0xFFF8000000000000uLL, 1u, 8, 0x21u, X, 0.0, 1);
    }
    if ( (unsigned __int64)(*(_QWORD *)&X - 0x3FEE0FAA00000000LL) > 0x2F88200000000LL )
    {
      if ( *(_QWORD *)&X >= 0x10000000000000uLL )
      {
        v6 = 0;
      }
      else
      {
        v6 = 60;
        v1 = COERCE_DOUBLE(*(_QWORD *)&X | 0x3D0000000000000LL) - 2.565335500811485e-290;
      }
      v7 = ((*(_QWORD *)&v1 >> 45) & 1) + ((*(_QWORD *)&v1 >> 46) & 0x3F | 0x40);
      v8 = (COERCE_DOUBLE(*(_QWORD *)&v1 & 0xFFFFFFFFFFFFFLL | 0x3FE0000000000000LL) - (double)(int)v7 * 0.0078125)
         / ((COERCE_DOUBLE(*(_QWORD *)&v1 & 0xFFFFFFFFFFFFFLL | 0x3FE0000000000000LL) - (double)(int)v7 * 0.0078125)
          * 0.5
          + (double)(int)v7 * 0.0078125);
      v9 = (double)(int)(((*(_QWORD *)&v1 >> 52) & 0x7FF) - v6 - 1023);
      v2 = v9 * 0.6931471228599548 + *(double *)&aXrbSupportIsNe[8 * v7 + 16];
      v5 = ((v8 * v8 * 0.002232198107585598 + 0.01249999999781387) * (v8 * v8) + 0.08333333333333336) * (v8 * v8) * v8
         + v8
         + qword_1400221C0[v7]
         + v9 * 0.00000005769999047543285;
    }
    else
    {
      *(_QWORD *)&v2 = COERCE_UNSIGNED_INT64(X - 1.0) & 0xFFFFFFFF00000000uLL;
      v3 = (X - 1.0) / (X - 1.0 + 2.0);
      v4 = v3 + v3;
      v5 = (((v4 * v4 * 0.0004348877777076146 + 0.002232139987919448) * (v4 * v4) + 0.01250000000377175) * (v4 * v4)
          + 0.08333333333333179)
         * (v4
          * v4
          * v4)
         - v3 * (X - 1.0)
         + X
         - 1.0
         - v2;
    }
    return v5 * 0.0000007349550096401511
         + v2 * 0.0000007349550096401511
         + v5 * 0.4342937469482422
         + v2 * 0.4342937469482422;
  }
  else
  {
    return handle_error("log10", 27, 0xFFF0000000000000uLL, 2u, 4, 0x22u, X, 0.0, 1);
  }
  return X;
}
