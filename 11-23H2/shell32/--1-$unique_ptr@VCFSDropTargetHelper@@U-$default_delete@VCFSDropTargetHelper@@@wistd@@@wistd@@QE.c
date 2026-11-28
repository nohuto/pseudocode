/*
 * XREFs of ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x18055A51C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     _CFSDropTarget::Drop_::_1_::dtor$4 @ 0x18055B1E1 (_CFSDropTarget--Drop_--_1_--dtor$4.c)
 * Callees:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x18055A628 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 */

CFSDropTargetHelper *__fastcall wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>(
        CFSDropTargetHelper **a1,
        unsigned int a2)
{
  CFSDropTargetHelper *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CFSDropTargetHelper *)CFSDropTargetHelper::`scalar deleting destructor'(result, a2);
  return result;
}
