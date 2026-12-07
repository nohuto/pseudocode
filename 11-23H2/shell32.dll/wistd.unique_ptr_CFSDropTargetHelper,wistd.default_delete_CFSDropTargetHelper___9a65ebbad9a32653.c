/*
 * XREFs of ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     _CFSDropTarget::Drop_::_1_::dtor$4
 * Callees:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 */

CFSDropTargetHelper *__fastcall wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>(
        CFSDropTargetHelper **a1)
{
  CFSDropTargetHelper *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CFSDropTargetHelper::`scalar deleting destructor'(result);
  }
  return result;
}
