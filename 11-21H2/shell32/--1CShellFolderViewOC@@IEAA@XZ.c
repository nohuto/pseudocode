/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x18054B9E8
 * Callers:
 *     ??1?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x18054B770 (--1-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x18054B840 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800C2308 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ??1CComControlBase@ATL@@QEAA@XZ @ 0x18054B984 (--1CComControlBase@ATL@@QEAA@XZ.c)
 *     AtlThunk_FreeData @ 0x1805AD3A4 (AtlThunk_FreeData.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderViewOC *this)
{
  AtlThunkData_t *v2; // rcx

  SafeRelease<IDispatch>((__int64 *)this + 38);
  *((_QWORD *)this + 40) = &CDViewEvents::`vftable';
  v2 = (AtlThunkData_t *)*((_QWORD *)this + 27);
  if ( v2 )
    AtlThunk_FreeData(v2);
  ATL::CComControlBase::~CComControlBase((CShellFolderViewOC *)((char *)this + 64));
  ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>((__int64)this + 40);
}
