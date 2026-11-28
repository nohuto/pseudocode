/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z @ 0x18042EAB0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18042EE0C (-CreateInstance@-$CComCreator@V-$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@P.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x18042FA80 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ @ 0x18042EA2C (--1-$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CClientExtractIcon>::~CComObject<CClientExtractIcon>((__int64)a1);
  operator delete(a1);
  return a1;
}
