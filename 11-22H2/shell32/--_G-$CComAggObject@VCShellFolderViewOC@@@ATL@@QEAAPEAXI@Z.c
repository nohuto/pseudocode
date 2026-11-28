/*
 * XREFs of ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1805ECC54
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1805EE64C (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1805F2310 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1805EC980 (--1-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CShellFolderViewOC>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CShellFolderViewOC>::~CComAggObject<CShellFolderViewOC>((__int64)a1);
  operator delete(a1);
  return a1;
}
