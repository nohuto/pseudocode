/*
 * XREFs of ??_G?$CComObject@VCClientExtractIcon@@@ATL@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCClientExtractIcon@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ
 * Callees:
 *     ??1?$CComObject@VCClientExtractIcon@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void *__fastcall ATL::CComObject<CClientExtractIcon>::`scalar deleting destructor'(void *a1)
{
  ATL::CComObject<CClientExtractIcon>::~CComObject<CClientExtractIcon>((__int64)a1);
  operator delete(a1);
  return a1;
}
