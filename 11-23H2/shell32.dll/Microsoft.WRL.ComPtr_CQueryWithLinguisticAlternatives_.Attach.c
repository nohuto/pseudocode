/*
 * XREFs of ?Attach@?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QEAAXPEAVCQueryWithLinguisticAlternatives@@@Z
 * Callers:
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ
 *     ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a1 = a2;
  return result;
}
