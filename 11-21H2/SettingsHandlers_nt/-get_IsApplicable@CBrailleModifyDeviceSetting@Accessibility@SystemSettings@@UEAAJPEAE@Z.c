/*
 * XREFs of ?get_IsApplicable@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18004D290
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800258AC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800258AC.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035368 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        char *a2)
{
  char v4; // al
  int v5; // ebx
  __int64 v6; // rcx
  const char *v7; // r9
  int DeviceInfoForId; // eax
  unsigned int v9; // ebx
  char *v11[2]; // [rsp+20h] [rbp-49h] BYREF
  __m128i si128; // [rsp+30h] [rbp-39h]
  __int16 v13; // [rsp+40h] [rbp-29h]
  __m128i v14; // [rsp+50h] [rbp-19h]
  char v15[16]; // [rsp+60h] [rbp-9h] BYREF
  __m128i v16; // [rsp+70h] [rbp+7h]
  __int16 v17; // [rsp+80h] [rbp+17h]
  __m128i v18; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0;
  EnterCriticalSection(&stru_18033B6F0);
  v4 = HIBYTE(word_18033B6E8);
  v5 = (int)dword_18033B760;
  if ( (int)dword_18033B760 < 0 )
    v4 = 1;
  HIBYTE(word_18033B6E8) = v4;
  LeaveCriticalSection(&stru_18033B6F0);
  if ( v5 < 0 )
  {
    if ( v5 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x95C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = si128;
    v16 = si128;
    v18 = si128;
    LOWORD(v11[0]) = 0;
    v13 = 0;
    *(_WORD *)v15 = 0;
    v17 = 0;
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                        v6,
                        (_QWORD *)this + 27,
                        v11,
                        v7);
    v9 = DeviceInfoForId;
    if ( DeviceInfoForId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x958,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)DeviceInfoForId);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v11);
      return v9;
    }
    *a2 = std::operator==<unsigned short>(v15, (char *)L"Serial");
    SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v11);
  }
  return 0LL;
}
