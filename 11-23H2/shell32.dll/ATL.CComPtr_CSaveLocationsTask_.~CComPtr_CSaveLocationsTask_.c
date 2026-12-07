/*
 * XREFs of ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QEAA@XZ
 * Callers:
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$2
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$3
 *     _CLibrarySimpleRibbonCommand::Invoke_::_1_::dtor$4
 * Callees:
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 */

__int64 __fastcall ATL::CComPtr<CSaveLocationsTask>::~CComPtr<CSaveLocationsTask>(CManageLibraryTaskBase **a1)
{
  CManageLibraryTaskBase *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CManageLibraryTaskBase::Release(v1);
  }
  return result;
}
