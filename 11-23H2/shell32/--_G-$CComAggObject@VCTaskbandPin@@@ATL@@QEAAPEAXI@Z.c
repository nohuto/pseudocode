/*
 * XREFs of ??_G?$CComAggObject@VCTaskbandPin@@@ATL@@QEAAPEAXI@Z @ 0x18049E330
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18049E398 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAP.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x18049E720 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ @ 0x18049E2D4 (--1-$CComAggObject@VCTaskbandPin@@@ATL@@QEAA@XZ.c)
 */

void *__fastcall ATL::CComAggObject<CTaskbandPin>::`scalar deleting destructor'(void *a1)
{
  ATL::CComAggObject<CTaskbandPin>::~CComAggObject<CTaskbandPin>((__int64)a1);
  operator delete(a1);
  return a1;
}
