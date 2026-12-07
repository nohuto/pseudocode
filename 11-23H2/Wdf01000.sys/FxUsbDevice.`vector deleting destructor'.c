/*
 * XREFs of ??_EFxUsbDevice@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxUsbDevice@@MEAA@XZ
 *     ?FxPoolFree@@YAXPEAX@Z
 */

FxUsbDevice *__fastcall FxUsbDevice::`vector deleting destructor'(FxUsbDevice *this, __int64 a2, unsigned int a3)
{
  char v3; // bl
  FX_POOL_TRACKER *p_WaitListHead; // rcx

  v3 = a2;
  FxUsbDevice::~FxUsbDevice(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    p_WaitListHead = (FX_POOL_TRACKER *)&this[-1].m_InterfaceIterationLock.m_Event.m_Event.Header.WaitListHead;
    if ( SLOBYTE(this->m_ObjectFlags) >= 0 )
    {
      p_WaitListHead = (FX_POOL_TRACKER *)this;
    }
    FxPoolFree(p_WaitListHead);
  }
  return this;
}
