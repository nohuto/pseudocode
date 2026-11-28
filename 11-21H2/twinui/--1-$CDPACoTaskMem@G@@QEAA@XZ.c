/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x180327B48
 * Callers:
 *     _CPickerController::_GetConditionForFileTypes_::_1_::dtor$1 @ 0x18032E5AD (_CPickerController--_GetConditionForFileTypes_--_1_--dtor$1.c)
 *     _CFilePickerController::v_GetAppExtensionListCondition_::_1_::dtor$1 @ 0x18034A8F5 (_CFilePickerController--v_GetAppExtensionListCondition_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1803288E4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  return result;
}
