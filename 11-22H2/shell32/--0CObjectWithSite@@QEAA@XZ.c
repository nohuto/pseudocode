/*
 * XREFs of ??0CObjectWithSite@@QEAA@XZ @ 0x1800E333C
 * Callers:
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x18003A5CC (--0CFrameTaskManager@@QEAA@XZ.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x1801DB9AC (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     CreateTryHarderItem @ 0x180647E28 (CreateTryHarderItem.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x180695540 (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  return this;
}
