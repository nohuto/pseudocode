/*
 * XREFs of ?CreatePowerThread@FxPkgPnp@@IEAAJXZ
 * Callers:
 *     ?QueryForPowerThread@FxPkgFdo@@EEAAJXZ
 *     ?QueryForPowerThread@FxPkgPdo@@EEAAJXZ
 * Callees:
 *     ?_CreateAndInit@FxSystemThread@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ExitThread@FxSystemThread@@QEAAEXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPkgPnp::CreatePowerThread(FxPkgPnp *this)
{
  FxDeviceBase *m_DeviceBase; // r8
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  unsigned __int16 m_ObjectSize; // ax
  _DEVICE_OBJECT *m_DeviceObject; // r9
  WDFDEVICE__ *v6; // r8
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned __int8 v9; // r8
  FxSystemThread *v10; // rbx
  FxSystemThread *pThread; // [rsp+30h] [rbp+8h] BYREF

  m_DeviceBase = this->m_DeviceBase;
  m_Globals = this->m_Globals;
  pThread = 0LL;
  m_ObjectSize = m_DeviceBase->m_ObjectSize;
  m_DeviceObject = m_DeviceBase->m_DeviceObject.m_DeviceObject;
  v6 = (WDFDEVICE__ *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_ObjectSize )
  {
    v6 = 0LL;
  }
  result = FxSystemThread::_CreateAndInit(&pThread, m_Globals, v6, m_DeviceObject);
  if ( (int)result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_PowerThread, (signed __int64)pThread, 0LL) )
    {
      v10 = pThread;
      FxSystemThread::ExitThread(pThread, v8, v9);
      v10->DeleteObject(v10);
    }
    this->m_HasPowerThread = 1;
    return 0LL;
  }
  return result;
}
