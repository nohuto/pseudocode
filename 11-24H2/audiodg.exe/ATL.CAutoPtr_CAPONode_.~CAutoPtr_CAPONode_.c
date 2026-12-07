/*
 * XREFs of ??1?$CAutoPtr@VCAPONode@@@ATL@@QEAA@XZ
 * Callers:
 *     __lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()_::_1_::dtor$4
 * Callees:
 *     ??_GCAPONode@@QEAAPEAXI@Z
 */

CAPONode *__fastcall ATL::CAutoPtr<CAPONode>::~CAutoPtr<CAPONode>(CAPONode **a1)
{
  CAPONode *v2; // rcx
  CAPONode *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CAPONode::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
