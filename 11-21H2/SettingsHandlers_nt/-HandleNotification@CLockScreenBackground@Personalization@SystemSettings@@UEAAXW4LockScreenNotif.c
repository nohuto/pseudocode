/*
 * XREFs of ?HandleNotification@CLockScreenBackground@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x180118940
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18018AF84 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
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
      L"IsApplicable",
      a3);
    CImageWithHistorySetting::UpdateHistory(v3);
  }
}
