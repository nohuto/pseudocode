/*
 * XREFs of ?DecrementOpenHandleCount@FxPkgGeneral@@AEAAXXZ
 * Callers:
 *     ?CreateCompleted@FxPkgGeneral@@QEAAXPEAVFxIrp@@@Z
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 * Callees:
 *     ?DeleteObject@FxObject@@UEAAXXZ
 */

void __fastcall FxPkgGeneral::DecrementOpenHandleCount(FxPkgGeneral *this)
{
  FxDeviceBase *m_DeviceBase; // rcx

  if ( _InterlockedExchangeAdd(&this->m_OpenHandleCount, 0xFFFFFFFF) == 1 )
  {
    m_DeviceBase = this->m_DeviceBase;
    if ( BYTE5(m_DeviceBase[1].m_Globals) )
    {
      FxObject::DeleteObject(m_DeviceBase);
    }
  }
}
