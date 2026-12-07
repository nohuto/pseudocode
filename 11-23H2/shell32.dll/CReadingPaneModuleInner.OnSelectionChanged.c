/*
 * XREFs of ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_SQMReportStatusIfPreviewed@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 */

__int64 __fastcall CReadingPaneModuleInner::OnSelectionChanged(CReadingPaneModuleInner *this)
{
  CReadingPaneModuleHost *v2; // rcx

  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 9) )
  {
    CReadingPaneModuleInner::_SQMReportStatusIfPreviewed((CReadingPaneModuleInner *)((char *)this - 224));
  }
  CReadingPaneModuleInner::_Update((IUnknown **)this - 28);
  v2 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CReadingPaneModuleHost::Update(v2, 0);
  }
  return 0LL;
}
