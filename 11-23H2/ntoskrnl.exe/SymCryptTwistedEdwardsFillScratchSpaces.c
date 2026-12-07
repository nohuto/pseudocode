/*
 * XREFs of SymCryptTwistedEdwardsFillScratchSpaces
 * Callers:
 *     SymCryptEcurveAllocate
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptTwistedEdwardsFillScratchSpaces(unsigned int *a1)
{
  int v2; // eax
  int v3; // r15d
  int v4; // ecx
  int v5; // r12d
  unsigned int v6; // ebp
  int v7; // edi
  int v8; // r14d
  int v9; // ebx
  int v10; // eax
  unsigned __int64 v11; // rsi
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  __int64 result; // rax
  unsigned int v20; // r8d

  v2 = SymCryptDigitsFromBits(a1[3]);
  v3 = a1[9];
  v4 = a1[7];
  v5 = v2;
  v6 = a1[4];
  v7 = v4 << 8;
  v8 = 8 * (v3 + 32 * v2);
  a1[11] = v8 + 64;
  v9 = SymCryptSizeofIntFromDigits(v4);
  v10 = v9 + SymCryptSizeofEcpointFromCurve((__int64)a1);
  if ( v8 + 64 <= (unsigned int)(v7 + 64) )
  {
    v8 = v7;
  }
  a1[12] = a1[9] + 64 + v8 + 2 * v10;
  a1[13] = a1[23] * SymCryptSizeofEcpointFromCurve((__int64)a1) + ((8 * a1[24] + 31) & 0xFFFFFFE0);
  v11 = (v6 << 8) + 64;
  v12 = SymCryptSizeofEcpointEx(v3, 4);
  v13 = 704 * v6 + 256;
  if ( v11 > v11 + (v6 << 6) + 64LL + 2 * ((v6 << 6) + 64LL) + (v6 << 8) )
  {
    v13 = v11;
  }
  v14 = v13 + v12 + 2 * v3;
  a1[14] = v14;
  v15 = v14;
  if ( v14 <= (unsigned int)SymCryptSizeofIntFromDigits(v5) )
  {
    v15 = SymCryptSizeofIntFromDigits(v5);
  }
  a1[14] = v15;
  v16 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
  v17 = a1[9] + SymCryptSizeofIntFromDigits(v16);
  if ( v17 <= (unsigned int)SymCryptSizeofEcpointFromCurve((__int64)a1) )
  {
    result = SymCryptSizeofEcpointFromCurve((__int64)a1);
  }
  else
  {
    v18 = SymCryptEcurveDigitsofScalarMultiplier((__int64)a1);
    result = a1[9] + (unsigned int)SymCryptSizeofIntFromDigits(v18);
  }
  v20 = a1[12] + a1[13];
  if ( v20 <= a1[14] )
  {
    v20 = a1[14];
  }
  a1[15] = result + v20;
  return result;
}
