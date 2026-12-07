/*
 * XREFs of ?_ConvertDoubleToQPC@CAnimationResource@@KA_KN@Z
 * Callers:
 *     ?AddCubic@CAnimationResource@@UEAAJNMMMM@Z
 *     ?AddRepeat@CAnimationResource@@UEAAJNN@Z
 *     ?AddSinusoidal@CAnimationResource@@UEAAJNMMMM@Z
 *     ?End@CAnimationResource@@UEAAJNM@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CAnimationResource::_ConvertDoubleToQPC(double a1)
{
  __int64 v1; // rbx
  unsigned __int64 v2; // rax
  double v3; // xmm1_8
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  Frequency.QuadPart = 0LL;
  if ( QueryPerformanceFrequency(&Frequency) )
  {
    v2 = 0LL;
    v3 = (double)(int)(a1 * 1024.0 + 0.5) * 0.0009765625 * (double)(int)Frequency.LowPart;
    if ( v3 >= 9.223372036854776e18 )
    {
      v3 = v3 - 9.223372036854776e18;
      if ( v3 < 9.223372036854776e18 )
      {
        v2 = 0x8000000000000000uLL;
      }
    }
    return v2 + (unsigned int)(int)v3;
  }
  return v1;
}
