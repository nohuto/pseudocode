/*
 * XREFs of ??_EFxUsbInterface@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbInterface@@MEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbInterface *__fastcall FxUsbInterface::`vector deleting destructor'(FxUsbInterface *this, char a2)
{
  FX_POOL_TRACKER *p_m_NPLock; // rcx

  FxUsbInterface::~FxUsbInterface(this);
  if ( (a2 & 1) != 0 )
  {
    p_m_NPLock = (FX_POOL_TRACKER *)&this[-1].m_NPLock;
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      p_m_NPLock = (FX_POOL_TRACKER *)this;
    }
    FxPoolFree(p_m_NPLock);
  }
  return this;
}
