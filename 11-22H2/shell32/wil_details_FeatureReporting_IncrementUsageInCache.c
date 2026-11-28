/*
 * XREFs of wil_details_FeatureReporting_IncrementUsageInCache @ 0x1800FC068
 * Callers:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800FC168 (wil_details_FeatureReporting_RecordUsageInCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // ecx
  char v9; // r9
  int v10; // r8d
  int v11; // r11d
  unsigned __int64 v12; // r8
  int v13; // ett

  LODWORD(result) = *a1;
  do
  {
    a4[1] = 0;
    v8 = result | 1;
    v9 = result;
    if ( ((((unsigned int)result | 1) >> 14) & 1) != (a2 == 4) )
    {
      if ( ((v8 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v8 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v8 = result & 0xFFFFC01E | 1;
      }
      v10 = 0;
      if ( a2 == 4 )
        v10 = 0x4000;
      v8 = v8 & 0xFFFFBFFF | v10;
    }
    v11 = (v8 >> 5) & 0x1FF;
    v12 = (unsigned int)(v11 + a3);
    if ( v12 > 0x1FF || v12 < (((unsigned __int64)v8 >> 5) & 0x1FF) )
    {
      LOWORD(v12) = a3;
      a4[2] = a2;
      a4[1] = v11;
    }
    v13 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v12)) & 0x3FE0 ^ v8,
                             result);
  }
  while ( v13 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v9 & 1) == 0;
  return result;
}
