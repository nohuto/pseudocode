/*
 * XREFs of I_MinAsn1DecodeGeneralizedTimeFraction
 * Callers:
 *     MinAsn1DecodeGeneralizedTime
 * Callees:
 *     ?RtlLongLongToInt@@YAJ_JPEAH@Z
 *     I_MinAsn1MultiplyAndDivide
 *     I_MinAsn1ScanFrac
 */

char __fastcall I_MinAsn1DecodeGeneralizedTimeFraction(int a1, _BYTE *a2, unsigned int a3, int *a4, _DWORD *a5)
{
  int v7; // edi
  char result; // al
  int *v9; // r9
  unsigned int v10; // [rsp+30h] [rbp-10h] BYREF
  int v11; // [rsp+34h] [rbp-Ch] BYREF
  int v12; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-4h] BYREF

  v11 = 0;
  v10 = 0;
  v12 = 0;
  v13 = 0;
  v7 = 1;
  if ( !I_MinAsn1ScanFrac(a2, a3, 0, &v11, (int *)&v10, &v13) )
  {
    return 0;
  }
  if ( !a1 )
  {
    v7 = 60;
    if ( !I_MinAsn1MultiplyAndDivide(60, v11, v10, a4 + 4) )
    {
      return 0;
    }
    goto LABEL_7;
  }
  if ( a1 == 1 )
  {
LABEL_7:
    v7 *= 60;
    if ( !I_MinAsn1MultiplyAndDivide(v7, v11, v10, a4 + 5) )
    {
      return 0;
    }
    goto LABEL_8;
  }
  if ( a1 != 2 )
  {
    return 0;
  }
LABEL_8:
  if ( !I_MinAsn1MultiplyAndDivide(1000 * v7, v11, v10, a4 + 6)
    || a1 <= 1
    && ((int)RtlLongLongToInt(1000LL * a4[5], &v12) < 0
     || (int)RtlLongLongToInt(a4[6] - (__int64)v12, a4 + 6) < 0
     || !a1 && ((int)RtlLongLongToInt(60LL * a4[4], &v12) < 0 || (int)RtlLongLongToInt(*v9 - (__int64)v12, v9) < 0)) )
  {
    return 0;
  }
  result = 1;
  *a5 = v13;
  return result;
}
