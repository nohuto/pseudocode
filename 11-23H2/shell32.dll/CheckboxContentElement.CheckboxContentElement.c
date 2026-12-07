/*
 * XREFs of ??0CheckboxContentElement@@QEAA@XZ
 * Callers:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     IsComCtl32Present
 */

// Hidden C++ exception states: #wind=1
CheckboxContentElement *__fastcall CheckboxContentElement::CheckboxContentElement(CheckboxContentElement *this)
{
  BOOLEAN v2; // al
  __int64 v3; // rdx

  DirectUI::Element::Element((__int64)this);
  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (_DWORD *)this + 50,
    v3,
    v2 == 0 ? 2 : 0);
  *(_QWORD *)this = &CheckboxContentElement::`vftable';
  return this;
}
