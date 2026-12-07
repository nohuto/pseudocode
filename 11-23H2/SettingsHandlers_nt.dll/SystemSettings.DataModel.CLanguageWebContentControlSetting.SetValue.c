/*
 * XREFs of ?SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::SetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this,
        char a2)
{
  if ( a2 )
  {
    return ClearHttpAcceptLanguageOptOut(this);
  }
  else
  {
    return SetHttpAcceptLanguageOptOut(this);
  }
}
