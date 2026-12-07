/*
 * XREFs of ?_CalculateStaggerDelay@CAnimationEngine@@AEAAXPEAXHHIPEAN@Z
 * Callers:
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAnimationEngine::_CalculateStaggerDelay(
        CAnimationEngine *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        double *a6)
{
  double *v6; // rbx
  int ThemeAnimationProperty; // eax
  int v11; // ecx
  int v12; // r8d
  float v13; // xmm1_4
  double v14; // xmm2_8
  bool v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // edx
  int i; // ecx
  __int64 v19; // [rsp+28h] [rbp-28h]
  __int64 v20; // [rsp+28h] [rbp-28h]
  __int64 v21; // [rsp+28h] [rbp-28h]
  __int64 v22; // [rsp+28h] [rbp-28h]
  int v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+44h] [rbp-Ch] BYREF
  float v25; // [rsp+48h] [rbp-8h] BYREF
  int v26; // [rsp+70h] [rbp+20h] BYREF
  int v27; // [rsp+74h] [rbp+24h]

  v27 = HIDWORD(this);
  v6 = a6;
  v23 = 0;
  v24 = 0;
  LODWORD(a6) = 0;
  *v6 = 0.0;
  v26 = 0;
  LODWORD(v19) = 4;
  v25 = 1.0;
  if ( (int)GetThemeAnimationProperty(a2, a3, a4, 0LL, (__int64)&v23, v19, (__int64)&v26) >= 0 && (v23 & 5) == 5 )
  {
    LODWORD(v20) = 4;
    if ( (int)GetThemeAnimationProperty(a2, a3, a4, 2LL, (__int64)&v24, v20, (__int64)&v26) >= 0 )
    {
      LODWORD(v21) = 4;
      ThemeAnimationProperty = GetThemeAnimationProperty(a2, a3, a4, 3LL, (__int64)&a6, v21, (__int64)&v26);
      v11 = (int)a6;
      if ( ThemeAnimationProperty < 0 )
      {
        v11 = 1000;
      }
      LODWORD(a6) = v11;
      LODWORD(v22) = 4;
      GetThemeAnimationProperty(a2, a3, a4, 4LL, (__int64)&v25, v22, (__int64)&v26);
    }
    v12 = v24;
    if ( v24 )
    {
      v13 = v25;
      v14 = DOUBLE_1_0;
      v15 = COERCE_FLOAT(LODWORD(v25) & _xmm) >= 0.0000011920929
         && COERCE_FLOAT(COERCE_UNSIGNED_INT(v25 - 1.0) & _xmm) >= 0.0000011920929;
      v16 = a5;
      v17 = 0;
      for ( i = (int)a6; v17 < v16; ++v17 )
      {
        if ( (float)i <= *v6 )
        {
          break;
        }
        *v6 = (double)v12 * v14 + *v6;
        if ( v15 )
        {
          v14 = v14 * v13;
        }
      }
      if ( i )
      {
        *v6 = fmin(*v6, (double)i);
      }
      *v6 = *v6 / 1000.0;
    }
  }
}
