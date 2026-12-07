/*
 * XREFs of ?DeleteSymbolicLink@FxDevice@@QEAAXXZ
 * Callers:
 *     ??1FxDevice@@UEAA@XZ
 *     ?DeleteSymbolicLinkOverload@FxPkgFdo@@EEAAXE@Z
 *     ?DeleteSymbolicLinkOverload@FxPkgPdo@@EEAAXE@Z
 *     ?Destroy@FxDevice@@QEAAXXZ
 *     ?PnpEventPdoRemovedOverload@FxPkgPdo@@EEAA?AW4_WDF_DEVICE_PNP_STATE@@XZ
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxDevice::DeleteSymbolicLink(FxDevice *this)
{
  _UNICODE_STRING *p_m_SymbolicLinkName; // rbx

  if ( this->m_SymbolicLinkName.Buffer )
  {
    p_m_SymbolicLinkName = &this->m_SymbolicLinkName;
    if ( this->m_SymbolicLinkName.Length )
    {
      IoDeleteSymbolicLink(&this->m_SymbolicLinkName);
    }
    FxPoolFree((FX_POOL_TRACKER *)this->m_SymbolicLinkName.Buffer);
    *p_m_SymbolicLinkName = 0LL;
  }
}
