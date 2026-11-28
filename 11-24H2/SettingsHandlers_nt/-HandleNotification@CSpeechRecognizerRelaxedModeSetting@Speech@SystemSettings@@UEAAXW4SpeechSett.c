/*
 * XREFs of ?HandleNotification@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAXW4SpeechSettingNotificationType@23@@Z @ 0x18011ECC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( a2 )
  {
    if ( a2 != 1 )
      return;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 216LL))(a1 - 208);
    v4 = v3;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", a3);
}
