/*
 * XREFs of ?Invoke@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800EF160
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EBEC4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::Invoke(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        SystemSettings::DataModel *a2)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // r8

  v3 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (__int64)&stru_18035AF90, v4);
    WinSqmSetDWORD(0LL, 9405LL, 1LL);
  }
  return v3;
}
