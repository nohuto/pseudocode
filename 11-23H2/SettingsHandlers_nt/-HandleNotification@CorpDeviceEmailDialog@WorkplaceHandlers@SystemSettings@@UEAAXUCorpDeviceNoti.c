/*
 * XREFs of ?HandleNotification@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x18019A600
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  if ( (_DWORD)a2 == 1 )
  {
    *(_BYTE *)(a1 + 103) = BYTE4(a2);
  }
  else
  {
    if ( (_DWORD)a2 != 5 )
      return;
    *(_BYTE *)(a1 + 103) = BYTE4(a2);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    (const WCHAR *)&stru_180306290,
    a3);
}
