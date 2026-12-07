/*
 * XREFs of ?Clear@FxCollectionInternal@@QEAAXXZ
 * Callers:
 *     ??1FxCollection@@UEAA@XZ
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 *     ?BuildFromWdmList@FxCmResList@@QEAAJPEAU_CM_RESOURCE_LIST@@E@Z
 * Callees:
 *     ?Remove@FxCollectionInternal@@QEAAJK@Z
 */

void __fastcall FxCollectionInternal::Clear(FxCollectionInternal *this)
{
  _LIST_ENTRY *p_m_ListHead; // rbx

  p_m_ListHead = &this->m_ListHead;
  while ( p_m_ListHead->Flink != p_m_ListHead )
  {
    FxCollectionInternal::Remove(this, 0);
  }
}
