/*
 * XREFs of ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$2
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$1
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
