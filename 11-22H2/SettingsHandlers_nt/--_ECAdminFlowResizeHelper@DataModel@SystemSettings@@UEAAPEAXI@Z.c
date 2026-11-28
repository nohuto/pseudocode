/*
 * XREFs of ??_ECAdminFlowResizeHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x1800DE524 (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 */

SystemSettings::DataModel::CAdminFlowResizeHelper *__fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
