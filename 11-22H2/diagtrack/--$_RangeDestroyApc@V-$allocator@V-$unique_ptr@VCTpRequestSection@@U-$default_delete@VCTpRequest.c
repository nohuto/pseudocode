/*
 * XREFs of ??$_RangeDestroyApc@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@utl@@@utl@@YAXAEAV?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@0@PEAV?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@0@_K@Z @ 0x18025DEE0
 * Callers:
 *     ?_Uninit@?$vector@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@V?$allocator@V?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@@2@@utl@@AEAAXXZ @ 0x1801614EC (-_Uninit@-$vector@V-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequestSection@@@utl@@.c)
 * Callees:
 *     ??1?$unique_ptr@VCTpRequestSection@@U?$default_delete@VCTpRequestSection@@@utl@@@utl@@QEAA@XZ @ 0x18025DFD0 (--1-$unique_ptr@VCTpRequestSection@@U-$default_delete@VCTpRequestSection@@@utl@@@utl@@QEAA@XZ.c)
 */

__int64 __fastcall utl::_RangeDestroyApc<utl::allocator<utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 result; // rax

  if ( a3 )
  {
    v3 = a3;
    v4 = a2 + 8 * a3;
    do
    {
      v4 -= 8LL;
      result = utl::unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>::~unique_ptr<CTpRequestSection,utl::default_delete<CTpRequestSection>>(v4);
      --v3;
    }
    while ( v3 );
  }
  return result;
}
