/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ
 * Callers:
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a1);
  }
  return result;
}
