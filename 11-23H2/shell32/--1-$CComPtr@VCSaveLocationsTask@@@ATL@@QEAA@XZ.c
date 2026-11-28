/*
 * XREFs of ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ @ 0x18061E2D8
 * Callers:
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$2 @ 0x18061F46C (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$2.c)
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$3 @ 0x18061F478 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$3.c)
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$4 @ 0x18061F484 (_CLibrarySimpleRibbonCommand--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18063239C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

unsigned int __fastcall ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(CManageLibraryTaskBase **a1)
{
  CManageLibraryTaskBase *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CManageLibraryTaskBase::Release(v1);
  return result;
}
