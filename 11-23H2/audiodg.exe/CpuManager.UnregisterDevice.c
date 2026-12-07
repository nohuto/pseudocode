/*
 * XREFs of ?UnregisterDevice@CpuManager@@UEAAXPEAUDeviceRegistrationToken__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtPos@?$CAtlMap@PEAUIUnknown@@UListValue@DeviceRegistrations@CpuManager@@V?$CElementTraits@PEAUIUnknown@@@ATL@@V?$CElementTraits@UListValue@DeviceRegistrations@CpuManager@@@6@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CpuManager::UnregisterDevice(CpuManager *this, struct DeviceRegistrationToken__ *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(CpuManager *, char *))(*(_QWORD *)this + 120LL))(this, (char *)a2 + 16);
    ATL::CAtlMap<IUnknown *,CpuManager::DeviceRegistrations::ListValue,ATL::CElementTraits<IUnknown *>,ATL::CElementTraits<CpuManager::DeviceRegistrations::ListValue>>::RemoveAtPos(
      (__int64)this + 200,
      (__int64)a2);
    (*(void (__fastcall **)(CpuManager *))(*(_QWORD *)this + 136LL))(this);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
