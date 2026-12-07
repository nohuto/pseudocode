/*
 * XREFs of ??1?$CAutoPtr@VCAPONode@@@ATL@@QEAA@XZ
 * Callers:
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     __lambda_89f25345d625e50d879fcb99a1803143_::operator()_::_1_::dtor$5
 * Callees:
 *     ??_ECAPONode@@UEAAPEAXI@Z
 */

CAPONode *__fastcall ATL::CAutoPtr<CAPONode>::~CAutoPtr<CAPONode>(CAPONode **a1)
{
  CAPONode *v2; // rcx
  CAPONode *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = CAPONode::`vector deleting destructor'(v2, 1);
  }
  *a1 = 0LL;
  return result;
}
