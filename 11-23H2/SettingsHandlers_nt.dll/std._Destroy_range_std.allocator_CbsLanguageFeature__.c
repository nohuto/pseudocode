/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAVCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAPEAVCbsLanguageFeature@@QEAV1@0PEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z
 *     ?_Change_array@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXQEAVCbsLanguageFeature@@_K1@Z
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ
 *     _std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature___::_Emplace_reallocate_CbsLanguageFeature__::_1_::catch$0
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ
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
