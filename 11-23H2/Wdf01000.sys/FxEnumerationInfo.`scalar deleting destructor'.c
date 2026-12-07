/*
 * XREFs of ??_GFxEnumerationInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 * Callees:
 *     ??1FxTransactionedList@@QEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxEnumerationInfo *__fastcall FxEnumerationInfo::`scalar deleting destructor'(FxEnumerationInfo *this)
{
  FxTransactionedList::~FxTransactionedList(&this->m_ChildListList);
  if ( this )
  {
    FxPoolFree((FX_POOL_TRACKER *)this);
  }
  return this;
}
