/*
 * XREFs of ??1?$CAutoMemPtr@ULOCATIONDISPLAYINFO@@@@QEAA@XZ @ 0x1804484B8
 * Callers:
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$0 @ 0x1804497A9 (_CProgressDialog--UpdateLocations_--_1_--dtor$0.c)
 *     _CProgressDialog::UpdateLocations_::_1_::dtor$1 @ 0x1804497B5 (_CProgressDialog--UpdateLocations_--_1_--dtor$1.c)
 *     _CProgressDialog::_UpdateItemName_::_1_::dtor$0 @ 0x18044B7F6 (_CProgressDialog--_UpdateItemName_--_1_--dtor$0.c)
 * Callees:
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180448518 (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 */

LOCATIONDISPLAYINFO *__fastcall CAutoMemPtr<LOCATIONDISPLAYINFO>::~CAutoMemPtr<LOCATIONDISPLAYINFO>(
        LOCATIONDISPLAYINFO **a1,
        unsigned int a2)
{
  LOCATIONDISPLAYINFO *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (LOCATIONDISPLAYINFO *)LOCATIONDISPLAYINFO::`scalar deleting destructor'(result, a2);
  return result;
}
