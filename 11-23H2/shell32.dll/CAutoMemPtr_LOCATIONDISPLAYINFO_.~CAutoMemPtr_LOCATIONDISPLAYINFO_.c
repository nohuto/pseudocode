/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ
 * Callers:
 *     _CProgressDialog::_UpdateItemName_::_1_::dtor$0
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$0
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$1
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z
 */

LOCATIONDISPLAYINFO *__fastcall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(
        LOCATIONDISPLAYINFO **a1)
{
  LOCATIONDISPLAYINFO *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return LOCATIONDISPLAYINFO::`scalar deleting destructor'(result);
  }
  return result;
}
