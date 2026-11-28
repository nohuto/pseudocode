/*
 * XREFs of ??0CObjectWithSite@@QEAA@XZ @ 0x1800ADCF0
 * Callers:
 *     ??0CFrameTaskManager@@QEAA@XZ @ 0x1800ADCA4 (--0CFrameTaskManager@@QEAA@XZ.c)
 *     CreateTryHarderItem @ 0x180596AD4 (CreateTryHarderItem.c)
 *     ??0CContextMenuOnContextMenuArray@@IEAA@XZ @ 0x180597B94 (--0CContextMenuOnContextMenuArray@@IEAA@XZ.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x1805E7B90 (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  return this;
}
