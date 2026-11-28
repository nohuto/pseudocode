/*
 * XREFs of ?HandleNotification@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180125110
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( a2 == 4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable",
      a3);
}
