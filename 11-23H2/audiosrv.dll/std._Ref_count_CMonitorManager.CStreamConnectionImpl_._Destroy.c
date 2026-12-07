/*
 * XREFs of ?_Destroy@?$_Ref_count@VCStreamConnectionImpl@CMonitorManager@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCStreamConnectionImpl@CMonitorManager@@QEAAPEAXI@Z
 */

CMonitorManager **__fastcall std::_Ref_count<CMonitorManager::CStreamConnectionImpl>::_Destroy(__int64 a1)
{
  CMonitorManager **v1; // rcx
  CMonitorManager **result; // rax

  v1 = *(CMonitorManager ***)(a1 + 16);
  if ( v1 )
  {
    return CMonitorManager::CStreamConnectionImpl::`scalar deleting destructor'(v1);
  }
  return result;
}
