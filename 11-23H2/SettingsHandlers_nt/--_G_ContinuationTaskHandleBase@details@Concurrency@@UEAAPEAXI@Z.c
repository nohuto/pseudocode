/*
 * XREFs of ??_G_ContinuationTaskHandleBase@details@Concurrency@@UEAAPEAXI@Z @ 0x180061150
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1_ContinuationTaskHandleBase@details@Concurrency@@UEAA@XZ @ 0x18005FA60 (--1_ContinuationTaskHandleBase@details@Concurrency@@UEAA@XZ.c)
 */

Concurrency::details::_ContinuationTaskHandleBase *__fastcall Concurrency::details::_ContinuationTaskHandleBase::`scalar deleting destructor'(
        Concurrency::details::_ContinuationTaskHandleBase *this,
        char a2)
{
  Concurrency::details::_ContinuationTaskHandleBase::~_ContinuationTaskHandleBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
