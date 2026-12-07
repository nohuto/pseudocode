/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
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
    {
      break;
    }
    result = (unsigned int)(result + 1);
    ++v1;
  }
  while ( v1 != &dword_18077F958 );
  return result;
}
