/*
 * XREFs of ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18003BB10
 * Callers:
 *     ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x180039CC8 (-CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV-$basic_string@.c)
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003DB00 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 *     ?GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003E020 (-GetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180046870 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ @ 0x18004A410 (-ResetFields@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@AEAAJXZ.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004CD60 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180050900 (-get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180035FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
        __int64 a1,
        __int64 *a2,
        char *a3)
{
  __int64 *v4; // r11
  __int64 i; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 result; // rax
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  for ( i = xmmword_1803836B0; i != *((_QWORD *)&xmmword_1803836B0 + 1); i += 128LL )
  {
    v6 = (__int64)v4;
    if ( (unsigned __int64)v4[3] >= 8 )
      v6 = *v4;
    v7 = i;
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      v7 = *(_QWORD *)i;
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v7, *(_QWORD *)(i + 16), v6, v4[2]) )
      break;
  }
  if ( i == *((_QWORD *)&xmmword_1803836B0 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  else
  {
    try
    {
      std::wstring::operator=(a3, (char *)i);
      std::wstring::operator=(a3 + 32, (char *)(i + 32));
      std::wstring::operator=(a3 + 64, (char *)(i + 64));
      std::wstring::operator=(a3 + 96, (char *)(i + 96));
      result = 0LL;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x642,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                             v10);
    }
  }
  return result;
}
