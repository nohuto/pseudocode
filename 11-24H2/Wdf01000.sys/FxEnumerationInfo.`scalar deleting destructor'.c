/*
 * XREFs of ??_GFxEnumerationInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     ??1FxTransactionedList@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxEnumerationInfo *__fastcall FxEnumerationInfo::`scalar deleting destructor'(FxEnumerationInfo *this)
{
  FxTransactionedList::~FxTransactionedList(&this->m_ChildListList);
  FxStump::operator delete(this);
  return this;
}
