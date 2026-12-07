/*
 * XREFs of ?Dispose@FxDmaEnabler@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCleanup@FxObject@@QEAAXXZ
 *     ?ReleaseResources@FxDmaEnabler@@AEAAXXZ
 *     _guard_dispatch_icall
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall FxDmaEnabler::Dispose(FxDmaEnabler *this, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char v5; // di

  if ( (unsigned int)Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline((__int64)this, a2, a3, a4) )
  {
    v5 = 1;
    if ( this->m_RunningUserModeDriver )
    {
      FxObject::CallCleanup(this);
      v5 = 0;
    }
    FxDmaEnabler::ReleaseResources(this);
    if ( (*((_BYTE *)this + 380) & 1) != 0 )
    {
      this->m_DeviceBase->RemoveDmaEnabler(this->m_DeviceBase, this);
    }
    return v5;
  }
  else
  {
    FxDmaEnabler::ReleaseResources(this);
    if ( (*((_BYTE *)this + 380) & 1) != 0 )
    {
      this->m_DeviceBase->RemoveDmaEnabler(this->m_DeviceBase, this);
    }
    return 1;
  }
}
