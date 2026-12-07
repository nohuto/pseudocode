/*
 * XREFs of _GetDisplayNode_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VCDisplayNode@@@ATL@@QEAA@XZ
 */

CDisplayNode *__fastcall GetDisplayNode_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<CDisplayNode>::~CAutoPtr<CDisplayNode>((CDisplayNode **)(a2 + 96));
}
