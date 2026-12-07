/*
 * XREFs of ??_GCLayoutFolderChild@@QEAAPEAXI@Z
 * Callers:
 *     ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z
 *     ??3@YAXPEAX_K@Z
 */

CLayoutFolderChild *__fastcall CLayoutFolderChild::`scalar deleting destructor'(CLayoutFolderChild *this)
{
  SafeRelease<IXMLDOMElement>((__int64 *)this);
  operator delete(this);
  return this;
}
