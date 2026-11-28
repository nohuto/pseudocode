/*
 * XREFs of ??_G?$CComAggObject@VCStartMenuPin@@@ATL@@QEAAPEAXI@Z @ 0x180386684
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180386734 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEA.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180386B20 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ @ 0x18038665C (--1-$CComAggObject@VCStartMenuPin@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CStartMenuPin>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CStartMenuPin>::~CComAggObject<CStartMenuPin>((__int64)a1);
  operator delete(a1);
  return a1;
}
