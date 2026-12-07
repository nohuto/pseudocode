/*
 * XREFs of ?AcquirePowerReference@CVADServer@@QEAAXXZ
 * Callers:
 *     ?StartStream_Internal@CVADServer@@IEAAJXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CVADServer::AcquirePowerReference(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _RTL_CRITICAL_SECTION_DEBUG *v3; // rax
  std::_Ref_count_base *v4; // rdx
  std::_Ref_count_base *v5; // rcx
  _RTL_CRITICAL_SECTION_DEBUG *v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = this + 11;
  EnterCriticalSection(this + 11);
  if ( !this[12].DebugInfo )
  {
    CPowerReferenceManager::AcquirePowerReferenceForStream((_QWORD *)g_powerReferenceManager, &v6, (CVADServer *)this);
    v3 = v6;
    v4 = v7;
    v6 = 0LL;
    v7 = 0LL;
    this[12].DebugInfo = v3;
    v5 = *(std::_Ref_count_base **)&this[12].LockCount;
    *(_QWORD *)&this[12].LockCount = v4;
    if ( v5 )
    {
      std::_Ref_count_base::_Decref(v5);
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
