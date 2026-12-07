/*
 * XREFs of GetInterpolatedAccentVariants
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 * Callees:
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z
 */

void __fastcall GetInterpolatedAccentVariants(AccentColorUtils *a1, __int64 a2, __int64 a3, float a4)
{
  int v6; // ebp
  AccentColorUtils *v7; // rcx
  int v8; // edi
  float *v9; // rbx
  unsigned int i; // r10d
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // [rsp+20h] [rbp-28h] BYREF
  float v14; // [rsp+24h] [rbp-24h] BYREF
  _DWORD v15[8]; // [rsp+28h] [rbp-20h] BYREF

  v6 = (int)a1;
  AccentColorUtils::RGBtoHSL(a1, (__int64)v15, &v14, &v13);
  v8 = 0;
  v9 = (float *)&unk_1803236A0;
  for ( i = 0; i < 7; ++i )
  {
    if ( i == 3 )
    {
      *(_DWORD *)((char *)v9 + a3 - (_QWORD)&unk_1803236A0) = v6;
      v8 = -1;
    }
    else
    {
      v11 = fminf(v13 + *v9, 1.0);
      if ( v11 <= 0.0 )
      {
        v11 = 0.0;
      }
      v12 = fminf(v14 + *(float *)(a2 + 4LL * (i + v8) + 16), 1.0);
      if ( v12 <= 0.0 )
      {
        v12 = 0.0;
      }
      AccentColorUtils::HSLtoRGB(v7, v12, v11, a4);
    }
    ++v9;
  }
}
