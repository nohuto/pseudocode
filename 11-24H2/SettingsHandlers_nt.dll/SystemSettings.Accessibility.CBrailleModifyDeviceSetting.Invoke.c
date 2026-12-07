/*
 * XREFs of ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HWND a2)
{
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Accessibility::CBrailleLogicSingleton *v6; // rcx
  __int128 v8; // [rsp+28h] [rbp-39h] BYREF
  __m128i si128; // [rsp+38h] [rbp-29h]
  __int128 v10; // [rsp+48h] [rbp-19h]
  __m128i v11; // [rsp+58h] [rbp-9h]
  __int128 v12; // [rsp+68h] [rbp+7h]
  __m128i v13; // [rsp+78h] [rbp+17h]
  _OWORD v14[2]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8) = 0;
  v10 = 0LL;
  v11 = si128;
  LOWORD(v10) = 0;
  v12 = 0LL;
  v13 = si128;
  LOWORD(v12) = 0;
  v14[0] = 0LL;
  v14[1] = si128;
  LOWORD(v14[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)this + 216,
                      (char *)&v8);
  v4 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    std::wstring::operator=((char *)v14, (char *)this + 248);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
                        v6,
                        (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)&v8);
    v4 = DeviceInfoForId;
    if ( DeviceInfoForId >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180351688);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 3352LL;
  }
  else
  {
    v5 = 3350LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)DeviceInfoForId);
LABEL_7:
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)&v8);
  return v4;
}
