/*
 * XREFs of ??_G?$CComObject@VCTaskbandPin@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1?$CComObject@VCTaskbandPin@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall ATL::CComObject<CTaskbandPin>::`scalar deleting destructor'(LPVOID *a1, char a2)
{
  ATL::CComObject<CTaskbandPin>::~CComObject<CTaskbandPin>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
