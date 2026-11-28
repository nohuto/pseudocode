/*
 * XREFs of _GetCbsLanguageFeatureIds_::_1_::dtor$0 @ 0x1802678DF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAA@XZ @ 0x1800CC948 (--1-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeatureId@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall GetCbsLanguageFeatureIds_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    return std::vector<CbsLanguageFeatureId>::~vector<CbsLanguageFeatureId>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
