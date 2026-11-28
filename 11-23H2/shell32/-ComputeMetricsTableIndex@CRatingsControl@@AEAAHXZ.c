/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1804C766C
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804C9CFC (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A8224 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(HWND *this)
{
  int *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SHComputeDPI(this[22], &v3, 0LL);
  v1 = (int *)&unk_18077F940;
  result = 0LL;
  do
  {
    if ( v3 < *v1 )
      break;
    result = (unsigned int)(result + 1);
    ++v1;
  }
  while ( v1 != &dword_18077F958 );
  return result;
}
