/*
 * XREFs of ?TraceDroppedEvent@FxObject@@QEAAXW4FxObjectDroppedEvent@@@Z
 * Callers:
 *     ?DeleteObject@FxObject@@UEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?PerformEarlyDispose@FxObject@@AEAAEXZ
 *     ?RemoveChildObjectInternal@FxObject@@AEAAJPEAV1@@Z
 * Callees:
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxObject::TraceDroppedEvent(FxObject *this, unsigned int Event)
{
  const void *v2; // r8

  if ( _bittest16((const signed __int16 *)&this->24, 9u) )
  {
    v2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v2 = 0LL;
    }
    WPP_IFR_SF_qqLL(
      this->m_Globals,
      4u,
      0x14u,
      0xBu,
      (_GUID *)WPP_FxObject_hpp_Traceguids,
      this,
      v2,
      this->m_ObjectState,
      Event);
  }
}
