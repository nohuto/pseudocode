/*
 * XREFs of ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1804FB1BC
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1804FBD30 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1804FC4E0 (-OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x1804FB634 (--0CQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QEAAXPEAVCQueryWithLinguisticAlternatives@@@Z @ 0x1804FBAC4 (-Attach@-$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QEAAXPEAVCQueryWithLinguisti.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(_QWORD *a1)
{
  CQueryWithLinguisticAlternatives *v2; // rax
  CQueryWithLinguisticAlternatives *v3; // rax

  *a1 = 0LL;
  v2 = (CQueryWithLinguisticAlternatives *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CQueryWithLinguisticAlternatives::CQueryWithLinguisticAlternatives(v2);
    Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::Attach(a1, v3);
  }
  return a1;
}
