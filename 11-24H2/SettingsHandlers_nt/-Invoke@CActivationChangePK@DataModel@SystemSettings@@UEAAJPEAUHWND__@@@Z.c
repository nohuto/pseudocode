/*
 * XREFs of ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800EF020
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::Invoke(
        SystemSettings::DataModel::CActivationChangePK *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (__int64)&stru_18035AC78, a3);
  WinSqmSetDWORD(0LL, 10228LL, v3);
  return v3;
}
