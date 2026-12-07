/*
 * XREFs of ?GetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::GetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(*((_QWORD *)this + 11) + 24LL);
  GetHttpAcceptLanguageOptOut((__int64)&v2);
  return v2 == 0;
}
