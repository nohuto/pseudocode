/*
 * XREFs of ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180080600
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800617F0 (-DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z @ 0x180079490 (-DoGetValue@CNarratorPauseForPunctuationBoolSetting@DataModel@SystemSettings@@EEAAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
        SystemSettings::DataModel::CInBoxATRegBoolSetting *this,
        bool *a2)
{
  __int64 v2; // rcx
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 11);
  v4 = 4;
  if ( !SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &v5, &v4) )
    *a2 = v5 != 0;
}
