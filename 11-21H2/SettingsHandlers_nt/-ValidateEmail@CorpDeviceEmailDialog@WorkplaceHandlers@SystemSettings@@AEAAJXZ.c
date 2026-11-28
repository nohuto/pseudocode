/*
 * XREFs of ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180169850
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18016379C (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x180168E2C (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2,
        unsigned int a3)
{
  const wchar_t *v3; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rdx
  unsigned int v7; // r8d

  v3 = (const wchar_t *)*((_QWORD *)this + 33);
  if ( *v3 )
  {
    if ( wcschr(v3, 0x40u) && wcschr(v3, 0x2Eu) )
      return 0LL;
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this, v6, v7);
    *((_BYTE *)this + 328) = 1;
  }
  else
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this, a2, a3);
    *((_BYTE *)this + 327) = 1;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CorpDeviceManagementDialogErrorText", v5);
  return 2147500037LL;
}
