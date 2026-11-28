/*
 * XREFs of ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180386B70
 * Callers:
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x18013E580 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ @ 0x18013E5A0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ @ 0x18013E5C0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ @ 0x18013E5E0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ @ 0x18013E600 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WCI@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ @ 0x18013E620 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WDA@EAAKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ @ 0x18013E640 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CStartMenuPin>::Release(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 16LL))(*(_QWORD *)(a1 + 64));
}
