/*
 * XREFs of ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800DE2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800DE43C (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Invoke(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        HWND a2)
{
  unsigned int v3; // r8d

  if ( !*((_QWORD *)this + 32) )
  {
    *((_QWORD *)this + 32) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this + 264),
      a2);
    *((_BYTE *)this + 249) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802D18C8, v3);
    (*(void (__fastcall **)(SystemSettings::DataModel::CSetDateTimeFlyout *, SystemSettings::DataModel::CSetDateTimeFlyout *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  return 0LL;
}
