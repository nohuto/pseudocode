/*
 * XREFs of ?CreatePowerThread@FxPkgPnp@@IEAAJXZ
 * Callers:
 *     ?QueryForPowerThread@FxPkgFdo@@EEAAJXZ
 *     ?QueryForPowerThread@FxPkgPdo@@EEAAJXZ
 * Callees:
 *     ?_CreateAndInit@FxSystemThread@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_DEVICE_OBJECT@@@Z
 *     ?ExitThread@FxSystemThread@@QEAAEXZ
 *     ?GetObjectHandleUnchecked@FxObject@@IEAAPEAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxPkgPnp::CreatePowerThread(FxPkgPnp *this)
{
  WDFDEVICE__ *ObjectHandleUnchecked; // rax
  _DEVICE_OBJECT *v3; // r9
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned __int8 v6; // r8
  FxSystemThread *v7; // rbx
  FxSystemThread *pThread; // [rsp+30h] [rbp+8h] BYREF

  pThread = 0LL;
  ObjectHandleUnchecked = (WDFDEVICE__ *)FxObject::GetObjectHandleUnchecked(this->m_DeviceBase);
  result = FxSystemThread::_CreateAndInit(&pThread, this->m_Globals, ObjectHandleUnchecked, v3);
  if ( (int)result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_PowerThread, (signed __int64)pThread, 0LL) )
    {
      v7 = pThread;
      FxSystemThread::ExitThread(pThread, v5, v6);
      v7->DeleteObject(v7);
    }
    this->m_HasPowerThread = 1;
    return 0LL;
  }
  return result;
}
