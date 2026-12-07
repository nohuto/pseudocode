/*
 * XREFs of ?ComputeDecimationFilterKernel@Lanczos@@YAXIIQEAY05M@Z
 * Callers:
 *     ?ComputeLanczosKernel@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 * Callees:
 *     __security_check_cookie
 *     Lanczos::Lanczos
 */

void __fastcall Lanczos::ComputeDecimationFilterKernel(Lanczos *this, unsigned int a2, float *a3, float (*const a4)[6])
{
  double *v4; // rbx
  int v6; // esi
  double v7; // xmm8_8
  double v8; // xmm6_8
  int v9; // r14d
  double *v10; // rbp
  __int64 v11; // r15
  double v12; // xmm0_8
  __int64 v13; // rax
  double v14; // xmm0_8
  char v15; // [rsp+20h] [rbp-358h] BYREF

  v4 = (double *)&v15;
  v6 = -32;
  v7 = (double)(int)(16 * (int)this / a2);
  do
  {
    v8 = 0.0;
    v9 = v6;
    v10 = v4;
    v11 = 6LL;
    do
    {
      v12 = Lanczos::Lanczos((double)v9 / v7) * (16.0 / v7);
      v9 += 16;
      *v10 = v12;
      v8 = v8 + v12;
      ++v10;
      --v11;
    }
    while ( v11 );
    v13 = 6LL;
    do
    {
      v14 = *v4++;
      *a3++ = v14 / v8;
      --v13;
    }
    while ( v13 );
    --v6;
    v4 = v10;
  }
  while ( v6 > -48 );
}
