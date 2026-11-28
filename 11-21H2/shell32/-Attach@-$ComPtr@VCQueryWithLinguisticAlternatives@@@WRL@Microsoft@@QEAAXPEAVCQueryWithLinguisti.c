/*
 * XREFs of ?Attach@?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QEAAXPEAVCQueryWithLinguisticAlternatives@@@Z @ 0x18046D004
 * Callers:
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18046C74C (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ??$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18046C944 (--$MakeAndInitialize@VCQueryWithLinguisticAlternatives@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *a1 = a2;
  return result;
}
