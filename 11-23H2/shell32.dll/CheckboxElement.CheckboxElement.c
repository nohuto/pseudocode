/*
 * XREFs of ??0CheckboxElement@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     IsComCtl32Present
 */

// Hidden C++ exception states: #wind=1
CheckboxElement *__fastcall CheckboxElement::CheckboxElement(CheckboxElement *this)
{
  BOOLEAN v2; // al
  __int64 v3; // rdx

  DirectUI::AccessibleButton::AccessibleButton((__int64)this);
  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (_DWORD *)this + 54,
    v3,
    v2 == 0 ? 2 : 0);
  *(_QWORD *)this = &CheckboxElement::`vftable';
  return this;
}
