/*
 * XREFs of SymCryptShortWeierstrassFillScratchSpaces
 * Callers:
 *     SymCryptEcurveAllocate
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptSizeofEcpointEx
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptShortWeierstrassFillScratchSpaces(_DWORD *a1)
{
  int v2; // r14d
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // edi
  unsigned int v6; // esi
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // eax
  int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  __int64 result; // rax
  unsigned int v20; // r8d

  v2 = SymCryptDigitsFromBits(a1[3]);
  v3 = SymCryptSizeofEcpointFromCurve((__int64)a1);
  v4 = a1[7];
  v5 = (v4 << 8) + 64;
  v6 = 2 * (v3 + 32 + 4 * (a1[9] + 32 * a1[4]));
  a1[11] = v6;
  v7 = SymCryptSizeofIntFromDigits(v4);
  v8 = v7 + SymCryptSizeofEcpointFromCurve((__int64)a1);
  if ( v6 <= v5 )
  {
    v6 = v5;
  }
  a1[12] = a1[9] + v6 + 2 * v8;
  a1[13] = a1[23] * SymCryptSizeofEcpointFromCurve((__int64)a1) + ((8 * a1[24] + 31) & 0xFFFFFFE0);
  v9 = (unsigned int)(a1[4] << 8);
  v10 = (unsigned int)(a1[4] << 6) + 64LL;
  v11 = (unsigned int)(v9 + 64);
  v12 = v10 + v11 + 2 * v10 + v9;
  v13 = SymCryptSizeofEcpointEx(a1[9], 4);
  if ( v11 <= v12 )
  {
    LODWORD(v11) = v12;
  }
  v14 = v11 + v13 + 2 * a1[9];
  a1[14] = v14;
  v15 = v14;
  if ( v14 <= (unsigned int)SymCryptSizeofIntFromDigits(v2) )
  {
    v15 = SymCryptSizeofIntFromDigits(v2);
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
