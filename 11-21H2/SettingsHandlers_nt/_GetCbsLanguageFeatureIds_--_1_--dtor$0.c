/*
 * XREFs of _GetCbsLanguageFeatureIds_::_1_::dtor$0 @ 0x18023FEFF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAA@XZ @ 0x1800CD710 (--1-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall GetCbsLanguageFeatureIds_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<CbsLanguageFeatureId>::~vector<CbsLanguageFeatureId>(*(_QWORD *)(a2 + 80));
  }
}
