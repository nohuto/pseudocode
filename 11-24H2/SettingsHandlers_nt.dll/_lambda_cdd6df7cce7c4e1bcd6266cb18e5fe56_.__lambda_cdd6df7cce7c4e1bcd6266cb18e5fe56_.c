/*
 * XREFs of _lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_::__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_
 * Callers:
 *     _SystemSettings::DataModel::CCursor::GetNamedValue_::_1_::dtor$4
 *     _SystemSettings::DataModel::CCursor::LoadCustomCursor_::_1_::dtor$6
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile signed __int64 *__fastcall lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_::__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
