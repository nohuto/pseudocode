/*
 * XREFs of ??1?$lambda_call@V_lambda_43d504f6f759b10c442bf5ae561285b2_@@@details@wil@@QEAA@XZ @ 0x180024B5C
 * Callers:
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$0 @ 0x18025CA26 (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18025CA26.c)
 *     _SystemSettings::DataModel::CActionSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::Invoke_::_1_::dtor$0 @ 0x18025FD21 (_SystemSettings--DataModel--CActionSettingBase_long_(__cdecl_)(SystemSettings--Data_ea_18025FD21.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call<_lambda_43d504f6f759b10c442bf5ae561285b2_>::~lambda_call<_lambda_43d504f6f759b10c442bf5ae561285b2_>(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    if ( *(_BYTE *)(v1 + 152) )
      *(_BYTE *)(v1 + 154) = 1;
  }
}
