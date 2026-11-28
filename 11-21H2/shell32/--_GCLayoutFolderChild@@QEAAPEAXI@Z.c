/*
 * XREFs of ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x180365B88
 * Callers:
 *     ??$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z @ 0x180365540 (--$DPA_DeleteCB@VCLayoutFolderChild@@@@YAHPEAVCLayoutFolderChild@@PEAX@Z.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x180368648 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z @ 0x180365560 (--$SafeRelease@UIXMLDOMElement@@@@YAXPEAPEAUIXMLDOMElement@@@Z.c)
 */

CLayoutFolderChild *__fastcall CLayoutFolderChild::`scalar deleting destructor'(CLayoutFolderChild *this)
{
  SafeRelease<IXMLDOMElement>((__int64 *)this);
  operator delete(this);
  return this;
}
