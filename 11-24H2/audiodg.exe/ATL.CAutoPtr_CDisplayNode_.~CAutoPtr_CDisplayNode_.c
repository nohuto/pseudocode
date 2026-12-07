/*
 * XREFs of ??1?$CAutoPtr@VCDisplayNode@@@ATL@@QEAA@XZ
 * Callers:
 *     _GetDisplayNode_::_1_::dtor$1
 * Callees:
 *     ??_GCDisplayNode@@QEAAPEAXI@Z
 */

CDisplayNode *__fastcall ATL::CAutoPtr<CDisplayNode>::~CAutoPtr<CDisplayNode>(CDisplayNode **a1)
{
  CDisplayNode *v2; // rcx
  CDisplayNode *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CDisplayNode::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
