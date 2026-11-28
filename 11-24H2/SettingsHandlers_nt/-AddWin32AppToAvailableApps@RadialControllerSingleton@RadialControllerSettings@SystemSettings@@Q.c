/*
 * XREFs of ?AddWin32AppToAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG00@Z @ 0x18024F394
 * Callers:
 *     ?InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@AEAAJV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18023B31C (-InitializeWin32AppEntry@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180055574 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18024AB80 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_18024AB80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddWin32AppToAvailableApps(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  _BYTE v12[24]; // [rsp+28h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+40h] [rbp-98h] BYREF
  __m128i si128; // [rsp+50h] [rbp-88h]
  _OWORD v15[2]; // [rsp+60h] [rbp-78h] BYREF
  _OWORD v16[2]; // [rsp+80h] [rbp-58h] BYREF
  int v17; // [rsp+A0h] [rbp-38h]
  char v18; // [rsp+A4h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v13 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v13) = 0;
    v15[0] = 0LL;
    v15[1] = si128;
    LOWORD(v15[0]) = 0;
    v16[0] = 0LL;
    v16[1] = si128;
    LOWORD(v16[0]) = 0;
    v17 = 0;
    v18 = 0;
    std::wstring::assign(&v13, a2, (__int64)a3);
    std::wstring::assign(v16, a3, v7);
    std::wstring::assign(v15, a4, v8);
    v9 = *(_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                      (__int64 *)this + 62,
                      (__int64)v12,
                      (__int64)&v13);
    std::wstring::operator=((char *)(v9 + 64), (char *)&v13);
    std::wstring::operator=((char *)(v9 + 96), (char *)v15);
    std::wstring::operator=((char *)(v9 + 128), (char *)v16);
    *(_DWORD *)(v9 + 160) = v17;
    *(_BYTE *)(v9 + 164) = v18;
    wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)&v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E8,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                           v10);
  }
  return result;
}
