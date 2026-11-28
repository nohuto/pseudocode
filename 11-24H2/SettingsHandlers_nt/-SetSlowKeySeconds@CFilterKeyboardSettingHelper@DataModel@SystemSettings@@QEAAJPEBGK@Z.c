/*
 * XREFs of ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x1800C1F8C
 * Callers:
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800C1DCC (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C2160 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

int __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        const unsigned __int16 *a2,
        int a3)
{
  int result; // eax

  if ( !wcscmp_0(a2, L"KeystrokeDelay") )
  {
    dword_1803F7118 = a3;
  }
  else if ( !wcscmp_0(a2, L"FirstRepeatDelay") )
  {
    dword_1803F711C = a3;
  }
  else if ( !wcscmp_0(a2, L"NextRepeatDelay") )
  {
    dword_1803F7120 = a3;
  }
  else
  {
    if ( wcscmp_0(a2, L"BounceTime") )
      return -2147418113;
    dword_1803F7124 = a3;
  }
  if ( SystemParametersInfoW(0x33u, 0x18u, &dword_1803F7110, 0) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
