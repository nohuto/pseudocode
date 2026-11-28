/*
 * XREFs of ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x18045425C
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x180457748 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z @ 0x180458220 (-_DestroyObjectsProc@CMergedFolder@@CAHPEAX0@Z.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180459040 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFldrItem@@QEAA@XZ @ 0x1804540F0 (--1CMergedFldrItem@@QEAA@XZ.c)
 */

CMergedFldrItem *__fastcall CMergedFldrItem::`scalar deleting destructor'(CMergedFldrItem *this)
{
  CMergedFldrItem::~CMergedFldrItem(this);
  operator delete(this);
  return this;
}
