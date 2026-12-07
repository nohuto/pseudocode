/*
 * XREFs of ?Dispose@FxDmaEnabler@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseResources@FxDmaEnabler@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 */

unsigned __int8 __fastcall FxDmaEnabler::Dispose(FxDmaEnabler *this)
{
  FxDmaEnabler::ReleaseResources(this);
  if ( (*((_BYTE *)this + 380) & 1) != 0 )
  {
    this->m_DeviceBase->RemoveDmaEnabler(this->m_DeviceBase, this);
  }
  return 1;
}
