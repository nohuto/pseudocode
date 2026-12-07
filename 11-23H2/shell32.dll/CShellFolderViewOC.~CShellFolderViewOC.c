/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z
 *     ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ
 *     ??1CComControlBase@ATL@@QEAA@XZ
 *     AtlThunk_FreeData
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderViewOC *this)
{
  AtlThunkData_t *v2; // rcx

  SafeRelease<IDispatch>((__int64 *)this + 38);
  *((_QWORD *)this + 40) = &CDViewEvents::`vftable';
  v2 = (AtlThunkData_t *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    AtlThunk_FreeData(v2);
  }
  ATL::CComControlBase::~CComControlBase((CShellFolderViewOC *)((char *)this + 64));
  ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>((__int64)this + 40);
}
