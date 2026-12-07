/*
 * XREFs of ??_GFxDeviceBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDeviceBase@@MEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxDeviceBase *__fastcall FxDeviceBase::`scalar deleting destructor'(FxDeviceBase *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FxDeviceBase *v5; // rcx

  v3 = a2;
  FxDeviceBase::~FxDeviceBase(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    v5 = (FxDeviceBase *)((char *)this - 48);
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      v5 = this;
    }
    FxPoolFree((FX_POOL_TRACKER *)v5);
  }
  return this;
}
