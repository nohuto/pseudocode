/*
 * XREFs of ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x1805A0D18
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1805A1240 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x1805A1BB0 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CheckAndReNavigateToParentTask@@QEAA@XZ @ 0x1805A0C60 (--1CheckAndReNavigateToParentTask@@QEAA@XZ.c)
 */

CheckAndReNavigateToParentTask *__fastcall CheckAndReNavigateToParentTask::`scalar deleting destructor'(
        CheckAndReNavigateToParentTask *this)
{
  CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(this);
  CZeroInitNew::operator delete(this);
  return this;
}
