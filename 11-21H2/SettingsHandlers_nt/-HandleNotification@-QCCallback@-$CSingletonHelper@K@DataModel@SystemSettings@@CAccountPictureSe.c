/*
 * XREFs of ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXK@Z @ 0x180186090
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall _HandleNotification__QCCallback___CSingletonHelper_K_DataModel_SystemSettings__CAccountPictureSetting_34_UEAAXK_Z(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  _TP_TIMER *v7; // rcx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 11 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 + 64);
    *(_BYTE *)(a1 + 272) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 + 64),
      L"Value",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"VideoPath", v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsApplicable", v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *, _QWORD))(*(_QWORD *)v3 + 168LL))(v3, 0LL);
    v7 = *(_TP_TIMER **)(a1 + 288);
    *(_DWORD *)(a1 + 296) = 1;
    if ( v7 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -100000000;
      SetThreadpoolTimer(v7, &pftDueTime, 0, 0x1388u);
    }
  }
}
