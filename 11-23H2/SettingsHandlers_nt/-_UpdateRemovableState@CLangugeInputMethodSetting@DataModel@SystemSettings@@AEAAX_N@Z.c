/*
 * XREFs of ?_UpdateRemovableState@CLangugeInputMethodSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800E3A60
 * Callers:
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1F00 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800E29C0 (-HandleNotification@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNo.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800EB408 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::_UpdateRemovableState(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  int v4; // ecx
  unsigned int v5; // r8d
  unsigned int v6; // r8d

  v4 = 2
     - CInputMethodsData::IsRemovable(
         this,
         (SystemSettings::DataModel::CLangugeInputMethodSetting *)((char *)this + 256));
  if ( v4 != *((_DWORD *)this + 63) )
  {
    *((_DWORD *)this + 63) = v4;
    if ( a2 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsRemovable", v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)L"IsExpandable", v6);
    }
  }
}
