/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 * Callees:
 *     ??1CFSDropTargetHelper@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  operator delete(this);
  return this;
}
