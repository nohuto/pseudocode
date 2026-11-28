/*
 * XREFs of ??_E?$CComObject@VCStartMenuPin@@@ATL@@UEAAPEAXI@Z @ 0x180059C6C
 * Callers:
 *     ??_E?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z @ 0x180173230 (--_E-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ @ 0x180059CA8 (--1-$CComObject@VCStartMenuPin@@@ATL@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall ATL::CComObject<CStartMenuPin>::`vector deleting destructor'(void *a1, char a2)
{
  ATL::CComObject<CStartMenuPin>::~CComObject<CStartMenuPin>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x70uLL);
  return a1;
}
