/*
 * XREFs of ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@UEAAJXZ
 *     ?SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged
 *     SystemSettings::DataModel::ReadQMRSettings
 */

__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoverySingleton::EvaluateSettingState(
        SystemSettings::DataModel::CQuickMachineRecoverySingleton *this)
{
  _DWORD *v1; // rsi
  _DWORD *v3; // r12
  _BYTE *v4; // r15
  _BYTE *v5; // r14
  char v6; // bl
  int QMRSettings; // r13d
  char v8; // si
  char v9; // al
  char v10; // al
  char v12; // [rsp+70h] [rbp+48h] BYREF
  char v13; // [rsp+78h] [rbp+50h] BYREF
  char v14; // [rsp+80h] [rbp+58h] BYREF
  char v15; // [rsp+88h] [rbp+60h] BYREF

  v1 = (_DWORD *)((char *)this + 244);
  v3 = (_DWORD *)((char *)this + 240);
  v4 = (char *)this + 235;
  v5 = (char *)this + 233;
  v6 = 0;
  QMRSettings = SystemSettings::DataModel::ReadQMRSettings(
                  (bool *)this + 233,
                  (bool *)this + 235,
                  (_DWORD *)this + 60,
                  (_DWORD *)this + 61);
  if ( QMRSettings >= 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(6u, (__int64)&v12);
    v8 = 1;
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(1u, (__int64)&v13);
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(3u, (__int64)&v14);
    SystemSettings::DataModel::IsQuickMachineRecoverySettingManaged(2u, (__int64)&v15);
    *((_BYTE *)this + 232) = v12 == 0;
    if ( v13 || (v9 = 1, !*v5) )
    {
      v9 = 0;
    }
    *((_BYTE *)this + 234) = v9;
    if ( v14 || !*v4 || (v10 = 1, !*v5) )
    {
      v10 = 0;
    }
    *((_BYTE *)this + 236) = v10;
    if ( v15 || !*((_BYTE *)this + 235) || !*((_BYTE *)this + 233) )
    {
      v8 = 0;
    }
    v6 = v8;
  }
  else
  {
    *v5 = 0;
    *v4 = 0;
    *v3 = 180;
    *v1 = 30;
    *((_BYTE *)this + 232) = 0;
    *((_BYTE *)this + 234) = 0;
    *((_BYTE *)this + 236) = 0;
  }
  *((_BYTE *)this + 237) = v6;
  return (unsigned int)QMRSettings;
}
