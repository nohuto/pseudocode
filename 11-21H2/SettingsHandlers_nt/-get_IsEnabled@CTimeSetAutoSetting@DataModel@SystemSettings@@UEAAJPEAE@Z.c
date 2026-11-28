/*
 * XREFs of ?get_IsEnabled@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E3A00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800E3030 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E3268 (-Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        bool *a2)
{
  __int64 v4; // rax
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(this) )
  {
    v4 = *(_QWORD *)this;
    v6 = 0;
    (*(void (__fastcall **)(SystemSettings::DataModel::CTimeSetAutoSetting *, char *))(v4 + 96))(this, &v6);
    if ( !v6 )
      *a2 = *((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 209) == 0;
  }
  return 0LL;
}
