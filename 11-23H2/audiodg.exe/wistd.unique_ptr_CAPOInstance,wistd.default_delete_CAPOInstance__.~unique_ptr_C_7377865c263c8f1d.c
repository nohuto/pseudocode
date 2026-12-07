/*
 * XREFs of ??1?$unique_ptr@VCAPOInstance@@U?$default_delete@VCAPOInstance@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 *     _CAPOProcessNode::CreateAPOProcessNode_::_1_::dtor$5
 * Callees:
 *     ??_GCAPOInstance@@QEAAPEAXI@Z
 */

CAPOInstance *__fastcall wistd::unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>::~unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>(
        CAPOInstance **a1)
{
  CAPOInstance *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CAPOInstance::`scalar deleting destructor'(result);
  }
  return result;
}
