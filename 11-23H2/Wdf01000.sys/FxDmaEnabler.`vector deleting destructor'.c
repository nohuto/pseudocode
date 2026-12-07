/*
 * XREFs of ??_EFxDmaEnabler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDmaEnabler@@UEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDmaEnabler *__fastcall FxDmaEnabler::`vector deleting destructor'(FxDmaEnabler *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxDmaEnabler *v5; // rcx

  v3 = a2;
  FxDmaEnabler::~FxDmaEnabler(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxDmaEnabler *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
