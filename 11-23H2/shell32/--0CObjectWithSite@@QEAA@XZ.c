/*
 * XREFs of ??0CObjectWithSite@@QEAA@XZ @ 0x1800E362C
 * Callers:
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x180035DE0 (--0CFrameTaskManager@@QEAA@XZ.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1801DBE1C (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     CreateTryHarderItem @ 0x1806473E8 (CreateTryHarderItem.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x180694B00 (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  return this;
}
