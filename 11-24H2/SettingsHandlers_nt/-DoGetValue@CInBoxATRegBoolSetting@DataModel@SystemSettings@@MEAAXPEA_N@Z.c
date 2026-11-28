/*
 * XREFs of ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800DF8A0
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800A6970 (-DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z @ 0x1800D25C0 (-DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z.c)
 *     ?DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800D9AD0 (-DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        bool *a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+40h] [rbp+8h] BYREF
  DWORD v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 11);
  v4 = 0;
  v5 = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &v4, &v5) )
    *a2 = v4 != 0;
}
