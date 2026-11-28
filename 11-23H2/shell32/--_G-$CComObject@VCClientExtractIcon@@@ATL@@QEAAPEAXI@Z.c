/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x1804B4DB0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804B510C (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1804B5D90 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ @ 0x1804B4D2C (--1-$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CClientExtractIcon>::~CComObject<CClientExtractIcon>((__int64)a1);
  operator delete(a1);
  return a1;
}
