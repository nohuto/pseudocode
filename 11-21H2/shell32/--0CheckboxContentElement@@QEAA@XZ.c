/*
 * XREFs of ??0CheckboxContentElement@@QEAA@XZ @ 0x1804E8EAC
 * Callers:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804E885C (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     IsComCtl32Present @ 0x1801146D0 (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18036CA98 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 */

// Hidden C++ exception states: #wind=1
CheckboxContentElement *__fastcall CheckboxContentElement::CheckboxContentElement(CheckboxContentElement *this)
{
  char v2; // al
  __int64 v3; // rdx

  DirectUI::Element::Element(this);
  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (_DWORD *)this + 50,
    v3,
    v2 == 0 ? 2 : 0);
  *(_QWORD *)this = &CheckboxContentElement::`vftable';
  return this;
}
