/*
 * XREFs of ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800B8508
 * Callers:
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork_::_1_::dtor$2 @ 0x18023F0F7 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--DoGetValueAsyncWork_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$1 @ 0x18023F1B7 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$1.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
