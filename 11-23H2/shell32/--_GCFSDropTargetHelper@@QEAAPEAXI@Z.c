/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x18055A628
 * Callers:
 *     ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ @ 0x18055A51C (--1-$unique_ptr@VCFSDropTargetHelper@@U-$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QE.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x18055E3B0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x18055A540 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  operator delete(this);
  return this;
}
