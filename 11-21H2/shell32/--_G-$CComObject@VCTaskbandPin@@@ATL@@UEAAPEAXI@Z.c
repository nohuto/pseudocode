/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z @ 0x18009C8F4
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x180141960 (--_E-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ @ 0x18009C930 (--1-$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(void *a1, char a2)
{
  ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x78uLL);
  return a1;
}
