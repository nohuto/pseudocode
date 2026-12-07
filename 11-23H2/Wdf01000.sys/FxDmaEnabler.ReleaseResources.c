/*
 * XREFs of ?ReleaseResources@FxDmaEnabler@@AEAAXXZ
 * Callers:
 *     ?Dispose@FxDmaEnabler@@UEAAEXZ
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 * Callees:
 *     ?FreeResources@FxDmaEnabler@@AEAAXPEAU_FxDmaDescription@@@Z
 */

void __fastcall FxDmaEnabler::ReleaseResources(FxDmaEnabler *this)
{
  FxDmaEnabler *v2; // rcx

  FxDmaEnabler::FreeResources(this, &this->m_SimplexAdapterInfo);
  FxDmaEnabler::FreeResources(
    v2,
    (_FxDmaDescription *)((char *)this + ((*((_BYTE *)this + 380) & 0x10) != 0 ? 280LL : 184LL)));
  *((_BYTE *)this + 380) &= ~2u;
}
