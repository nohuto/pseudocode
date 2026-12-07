/*
 * XREFs of ?AcquirePowerReference@CVADServer@@QEAAXXZ
 * Callers:
 *     ?StartStream@CVADServer@@UEAAJ_KW4__MIDL___MIDL_itf_virtualaudiorpc_0000_0000_0002@@@Z
 * Callees:
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CVADServer::AcquirePowerReference(CVADServer *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _QWORD *v3; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v4; // [rsp+28h] [rbp-10h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 448);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 448));
  if ( !*((_QWORD *)this + 61) )
  {
    CPowerReferenceManager::AcquirePowerReferenceForStream((__int64)g_powerReferenceManager, &v3, this);
    std::shared_ptr<std::function<void (void)>>::operator=((_QWORD *)this + 61, (__int64 *)&v3);
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
