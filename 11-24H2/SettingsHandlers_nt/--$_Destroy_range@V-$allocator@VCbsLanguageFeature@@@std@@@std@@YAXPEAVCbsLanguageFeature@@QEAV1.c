/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x180121BE4
 * Callers:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x18012442C (--$_Uninitialized_move@PEAVCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAP.c)
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z @ 0x18012A3CC (-_Change_array@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAX.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x18012C16C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$0 @ 0x1802BCDD8 (_std--vector_CbsLanguageFeature_std--allocator_CbsLanguageFeature___--_Emplace_reallocate_CbsLan.c)
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180126034 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<CbsLanguageFeature>>(
        CbsLanguageFeature *this,
        CbsLanguageFeature *a2)
{
  CbsLanguageFeature *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CbsLanguageFeature::~CbsLanguageFeature(v3);
      v3 = (CbsLanguageFeature *)((char *)v3 + 192);
    }
    while ( v3 != a2 );
  }
}
