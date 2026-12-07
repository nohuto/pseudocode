/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@12@XZ
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(char *a1, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  int DeviceInfoForId; // eax
  unsigned int v7; // ebx
  __int64 v9[2]; // [rsp+20h] [rbp-59h] BYREF
  char v10[16]; // [rsp+30h] [rbp-49h] BYREF
  __m128i si128; // [rsp+40h] [rbp-39h]
  __int64 v12; // [rsp+50h] [rbp-29h]
  __m128i v13; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+70h] [rbp-9h]
  __m128i v15; // [rsp+80h] [rbp+7h]
  char v16[16]; // [rsp+90h] [rbp+17h] BYREF
  __m128i v17; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleModifyDeviceSetting,>((__int64)v9);
  v4 = v9[0];
  std::wstring::operator=((char *)(v9[0] + 248), a1);
  *(_QWORD *)v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v12 = 0LL;
  v13 = si128;
  v14 = 0LL;
  v15 = si128;
  *(_QWORD *)v16 = 0LL;
  v17 = si128;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v5, (__int64)a1, v10);
  v7 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    std::wstring::operator=((char *)(v4 + 280), v16);
    *(_BYTE *)(v4 + 312) = 0;
    v9[0] = 0LL;
    *a2 = v4;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2641LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v10);
  Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(v9);
  return v7;
}
