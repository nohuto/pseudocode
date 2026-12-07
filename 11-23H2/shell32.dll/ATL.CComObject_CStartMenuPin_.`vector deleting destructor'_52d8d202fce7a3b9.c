/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(LPVOID *a1, char a2)
{
  ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
