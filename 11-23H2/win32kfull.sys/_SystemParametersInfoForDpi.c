/*
 * XREFs of _SystemParametersInfoForDpi
 * Callers:
 *     NtUserSystemParametersInfoForDpi
 * Callees:
 *     GetDpiDependentMetric
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetricsForDpi
 *     UserSetLastError
 */

__int64 __fastcall SystemParametersInfoForDpi(int a1, __int64 a2, _DWORD *a3, __int64 a4, signed int a5)
{
  unsigned int v5; // ebx
  _DWORD *v6; // rdi
  int v7; // edx

  v5 = 0;
  v6 = a3;
  if ( a1 != 31 )
  {
    if ( a1 == 41 )
    {
      if ( *a3 == 504 )
      {
        return (unsigned int)GetWindowNCMetricsForDpi(a3, a5);
      }
    }
    else
    {
      if ( a1 != 45 )
      {
        return v5;
      }
      if ( *a3 == 108 )
      {
        a3[1] = GetDpiDependentMetric(18, a5);
        v6[2] = GetDpiDependentMetric(19, a5);
        a3 = v6 + 4;
        v7 = a5;
        v6[3] = (gdwPUDFlags >> 21) & 1;
        return GetScaledLogFontForDpi(0, v7, (__int64)a3);
      }
    }
    UserSetLastError(87);
    return v5;
  }
  v7 = a5;
  return GetScaledLogFontForDpi(0, v7, (__int64)a3);
}
