/*
 * XREFs of ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18064C0E8
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18064C618 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18064CF60 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CheckAndReNavigateToParentTask@@QEAA@XZ @ 0x18064C03C (--1CheckAndReNavigateToParentTask@@QEAA@XZ.c)
 */

CheckAndReNavigateToParentTask *__fastcall CheckAndReNavigateToParentTask::`scalar deleting destructor'(
        CheckAndReNavigateToParentTask *this)
{
  CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(this);
  CZeroInitNew::operator delete(this);
  return this;
}
