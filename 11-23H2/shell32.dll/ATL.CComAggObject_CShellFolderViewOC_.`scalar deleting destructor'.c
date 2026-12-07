/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CShellFolderViewOC>::~CComAggObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1);
  return a1;
}
