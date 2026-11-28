/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x18054BA44
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18054D39C (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x180551070 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x18054B770 (--1-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CShellFolderViewOC>::~CComAggObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1);
  return a1;
}
