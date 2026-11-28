/*
 * XREFs of ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1805EC480
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ @ 0x18017FA00 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ @ 0x18017FA20 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ @ 0x18017FA40 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ @ 0x18017FA60 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBAI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ @ 0x18017FA80 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ @ 0x18017FAA0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBBI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ @ 0x18017FAC0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WBCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ @ 0x18017FAE0 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ @ 0x18017FB00 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ @ 0x18017FB20 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPA@EAAKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ @ 0x18017FB40 (-AddRef@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@WPI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComContainedObject<CShellFolderViewOC>::AddRef(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 296) + 8LL))(*(_QWORD *)(a1 + 296));
}
