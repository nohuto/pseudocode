/*
 * XREFs of ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180041F90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035368 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180043790 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HWND a2,
        __int64 a3,
        const char *a4)
{
  int DeviceInfoForId; // eax
  SystemSettings::Accessibility::CBrailleLogicSingleton *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  unsigned int v10; // r8d
  char *v12[2]; // [rsp+28h] [rbp-39h] BYREF
  __m128i si128; // [rsp+38h] [rbp-29h]
  __int16 v14; // [rsp+48h] [rbp-19h]
  __m128i v15; // [rsp+58h] [rbp-9h]
  __int16 v16; // [rsp+68h] [rbp+7h]
  __m128i v17; // [rsp+78h] [rbp+17h]
  char *v18[2]; // [rsp+88h] [rbp+27h] BYREF
  __m128i v19; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12[0]) = 0;
  v15 = si128;
  v14 = 0;
  v17 = si128;
  v16 = 0;
  v19 = si128;
  LOWORD(v18[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (_QWORD *)this + 27,
                      v12,
                      a4);
  v7 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    v9 = (_QWORD *)((char *)this + 248);
    if ( v18 != (char **)((char *)this + 248) )
    {
      if ( *((_QWORD *)this + 34) >= 8uLL )
        v9 = (_QWORD *)*v9;
      std::wstring::assign(v18, v9, *((_QWORD *)this + 33));
    }
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
                        v6,
                        (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v12);
    v7 = DeviceInfoForId;
    if ( DeviceInfoForId >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsModifyEnabled", v10);
      v7 = 0;
      goto LABEL_11;
    }
    v8 = 2465LL;
  }
  else
  {
    v8 = 2463LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)DeviceInfoForId);
LABEL_11:
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v12);
  return v7;
}
