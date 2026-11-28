/*
 * XREFs of ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x180127CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801B7EE8 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenBackground::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  CImageWithHistorySetting *v3; // rbx

  if ( !a2 )
  {
    v3 = (CImageWithHistorySetting *)(a1 - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_1802DA8F8,
      a3);
    CImageWithHistorySetting::UpdateHistory(v3);
  }
}
