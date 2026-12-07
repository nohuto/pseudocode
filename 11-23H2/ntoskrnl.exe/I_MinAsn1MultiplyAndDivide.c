/*
 * XREFs of I_MinAsn1MultiplyAndDivide
 * Callers:
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 * Callees:
 *     ?RtlLongLongMult@@YAJ_J0PEA_J@Z
 *     ?RtlLongLongToInt@@YAJ_JPEAH@Z
 */

bool __fastcall I_MinAsn1MultiplyAndDivide(int a1, int a2, __int64 a3, int *a4)
{
  __int64 v5; // r10
  int v6; // r10d
  int v7; // r11d
  __int64 v8; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  __int64 v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0LL;
  if ( (int)RtlLongLongMult(a1, a2, v12) < 0 )
  {
    return 0;
  }
  if ( (int)v5 < 0 )
  {
    while ( (int)RtlLongLongMult(v12[0], 10LL, v12) >= 0 )
    {
      if ( v7 + 1 >= v6 )
      {
        goto LABEL_5;
      }
    }
    return 0;
  }
  if ( (int)v5 <= 0 )
  {
LABEL_5:
    v8 = v12[0];
  }
  else
  {
    v8 = v12[0];
    v10 = v5;
    do
    {
      v11 = (__int64)((unsigned __int128)(v8 * (__int128)0x6666666666666667LL) >> 64) >> 2;
      v8 = (v11 >> 63) + v11;
      --v10;
    }
    while ( v10 );
  }
  return (int)RtlLongLongToInt(v8, a4) >= 0;
}
