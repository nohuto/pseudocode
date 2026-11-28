/*
 * XREFs of ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x1803ECFD8
 * Callers:
 *     ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z @ 0x1803EC9F0 (--$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1803EF9B8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z @ 0x1801B6EAA (--$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z.c)
 */

CLayoutFolderChild *__fastcall CLayoutFolderChild::`scalar deleting destructor'(CLayoutFolderChild *this)
{
  SafeRelease<IXMLDOMElement>((__int64 *)this);
  operator delete(this);
  return this;
}
