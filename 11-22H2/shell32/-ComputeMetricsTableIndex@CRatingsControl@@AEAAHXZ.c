/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1804C7CFC
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804CA38C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B3F90 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(HWND *this)
{
  int *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SHComputeDPI(this[22], &v3, 0LL);
  v1 = (int *)&unk_18077F6F8;
  result = 0LL;
  do
  {
    if ( v3 < *v1 )
      break;
    result = (unsigned int)(result + 1);
    ++v1;
  }
  while ( v1 != &dword_18077F710 );
  return result;
}
