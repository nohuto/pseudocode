/*
 * XREFs of ??0CObjectWithSite@@QEAA@XZ
 * Callers:
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z
 *     ??0CFrameTaskManager@@QEAA@XZ
 *     CreateTryHarderItem
 * Callees:
 *     <none>
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  return this;
}
