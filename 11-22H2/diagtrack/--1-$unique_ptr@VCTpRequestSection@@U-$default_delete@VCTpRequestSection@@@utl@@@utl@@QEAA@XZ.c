/*
 * XREFs of ??1?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@QEAA@XZ @ 0x18025DFD0
 * Callers:
 *     ??$_RangeDestroyApc@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@utl@@@utl@@YAXAEAV?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@0@PEAV?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@0@_K@Z @ 0x18025DEE0 (--$_RangeDestroyApc@V-$allocator@V-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequest.c)
 * Callees:
 *     ??R?$default_delete@VCTpRequestSection@@@utl@@QEBAXPEAVCTpRequestSection@@@Z @ 0x18025E1A0 (--R-$default_delete@VCTpRequestSection@@@utl@@QEBAXPEAVCTpRequestSection@@@Z.c)
 */

__int64 __fastcall utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>::~unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return utl::default_delete<CTpRequestSection>::operator()();
  return result;
}
