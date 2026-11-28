/*
 * XREFs of ?_ComputeAnimation@CAnimateWindowSizeWorker@@AEAAXKPEAUtagSIZE@@@Z @ 0x180482A10
 * Callers:
 *     ?_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z @ 0x180482BCC (-_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z.c)
 * Callees:
 *     ?_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AEAANNNN@Z @ 0x180482AF8 (-_ComputeSCurveAnimation@CAnimateWindowSizeWorker@@AEAANNNN@Z.c)
 */

void __fastcall CAnimateWindowSizeWorker::_ComputeAnimation(CAnimateWindowSizeWorker *this, int a2, struct tagSIZE *a3)
{
  int v3; // edx
  int v6; // eax
  CAnimateWindowSizeWorker *v7; // rcx
  double v8; // xmm6_8
  double v9; // xmm0_8
  double v10; // xmm0_8
  __m128i v11; // xmm2
  double v12; // xmm3_8
  CAnimateWindowSizeWorker *v13; // rcx

  v3 = a2 - *((_DWORD *)this + 9);
  v6 = *((_DWORD *)this + 6);
  v7 = (CAnimateWindowSizeWorker *)*((unsigned int *)this + 7);
  v8 = (double)v3 / (double)v6;
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v9 = (double)*((int *)this + 3);
      a3->cx = (int)((double)(*((_DWORD *)this + 4) - *((_DWORD *)this + 2)) * v8 + (double)*((int *)this + 2));
      a3->cy = (int)((double)(*((_DWORD *)this + 5) - *((_DWORD *)this + 3)) * v8 + v9);
    }
  }
  else
  {
    v10 = CAnimateWindowSizeWorker::_ComputeSCurveAnimation(
            v7,
            v8,
            (double)*((int *)this + 2),
            (double)*((int *)this + 4));
    v11 = _mm_cvtsi32_si128(*((_DWORD *)this + 3));
    v12 = (double)*((int *)this + 5);
    a3->cx = (int)v10;
    a3->cy = (int)CAnimateWindowSizeWorker::_ComputeSCurveAnimation(v13, v8, _mm_cvtepi32_pd(v11).m128d_f64[0], v12);
  }
}
