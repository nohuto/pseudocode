/*
 * XREFs of GetInterpolatedAccentVariants @ 0x180220E78
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802201D8 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18014B7E4 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z @ 0x180220F40 (-HSLtoRGB@AccentColorUtils@@YAXMMMPEAK@Z.c)
 */

void __fastcall GetInterpolatedAccentVariants(AccentColorUtils *a1, __int64 a2, __int64 a3, float a4)
{
  int v6; // edi
  AccentColorUtils *v7; // rcx
  int v8; // ebx
  float *v9; // r11
  unsigned int v10; // r10d
  __int64 v11; // r8
  float v12; // xmm5_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  unsigned int *v15; // [rsp+20h] [rbp-18h] BYREF
  float v16[4]; // [rsp+28h] [rbp-10h] BYREF

  v6 = (int)a1;
  AccentColorUtils::RGBtoHSL(a1, v16, (float *)&v15 + 1, (float *)&v15);
  v8 = 0;
  v9 = (float *)&unk_1802E0550;
  v10 = 0;
  v11 = a3 - (_QWORD)&unk_1802E0550;
  v12 = 0.0;
  do
  {
    if ( v10 == 3 )
    {
      *(_DWORD *)((char *)v9 + v11) = v6;
      v8 = -1;
    }
    else
    {
      v13 = fminf(*(float *)&v15 + *v9, 1.0);
      if ( v13 <= v12 )
        v13 = v12;
      v14 = fminf(*((float *)&v15 + 1) + *(float *)(a2 + 4LL * (v10 + v8) + 16), 1.0);
      if ( v14 <= v12 )
        v14 = v12;
      AccentColorUtils::HSLtoRGB(v7, v14, v13, a4, v15);
    }
    ++v10;
    ++v9;
  }
  while ( v10 < 7 );
}
