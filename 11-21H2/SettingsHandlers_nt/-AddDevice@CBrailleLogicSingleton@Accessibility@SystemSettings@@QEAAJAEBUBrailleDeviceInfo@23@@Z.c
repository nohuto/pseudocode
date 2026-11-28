/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180031ACC
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180041D10 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025AEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025AEC.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180025C50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025C50.c)
 *     ??$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU234@AEBU234@@Z @ 0x180027A34 (--$_Emplace_reallocate@AEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@-$vector@UBrailleDev.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18002864C (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004A258 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004A37C (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@CAJAEBQEAXPEBGAEBV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  __int64 i; // r11
  __int64 v5; // r11
  __int64 v6; // rcx
  int updated; // eax
  unsigned int v8; // ebx
  void *v9; // rdx
  const WCHAR *v10; // rcx
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  const WCHAR *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  const WCHAR *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  const WCHAR *v21; // rdx
  _QWORD *v22; // rbx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-B8h]
  HUSKEY hUSKey; // [rsp+30h] [rbp-A8h] BYREF
  int *v28; // [rsp+38h] [rbp-A0h] BYREF
  LPCWSTR pwzPath[2]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v30; // [rsp+50h] [rbp-88h]
  unsigned __int64 v31; // [rsp+58h] [rbp-80h]
  int v32; // [rsp+60h] [rbp-78h] BYREF
  char *v33; // [rsp+68h] [rbp-70h] BYREF
  __m128i si128; // [rsp+78h] [rbp-60h]
  __int64 v35; // [rsp+88h] [rbp-50h]
  char *v36; // [rsp+90h] [rbp-48h] BYREF
  char v37; // [rsp+98h] [rbp-40h]
  unsigned __int64 v38; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  hUSKey = 0LL;
  if ( *((_QWORD *)a2 + 2) )
  {
    for ( i = xmmword_18033B7B0; i != *((_QWORD *)&xmmword_18033B7B0 + 1); i = v5 + 128 )
    {
      if ( std::operator==<unsigned short>((char *)(i + 64), (_QWORD *)a2 + 8)
        && std::operator==<unsigned short>((char *)(v5 + 32), (_QWORD *)a2 + 4)
        && std::operator==<unsigned short>((char *)(v5 + 96), (_QWORD *)a2 + 12) )
      {
        updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v6, v5);
        v8 = updated;
        if ( updated >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        return v8;
      }
    }
    v9 = std::operator+<unsigned short>(&v36, (__int64)&::pwzPath, L"\\");
    std::operator+<unsigned short>((__int64)pwzPath, v9);
    if ( v38 >= 8 )
      std::_Deallocate<16,0>(v36, 2 * v38 + 2);
    hUSKey = 0LL;
    v10 = (const WCHAR *)pwzPath;
    if ( v31 >= 8 )
      v10 = pwzPath[0];
    v11 = SHRegCreateUSKeyW(v10, 2u, 0LL, &hUSKey, 2u);
    if ( v11 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x4FF,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)v11,
              dwFlags);
      if ( v31 >= 8 )
        std::_Deallocate<16,0>((char *)pwzPath[0], 2 * v31 + 2);
      v30 = 0LL;
      v31 = 7LL;
      LOWORD(pwzPath[0]) = 0;
      if ( hUSKey )
        SHRegCloseUSKey(hUSKey);
      return v12;
    }
    else
    {
      v36 = (char *)pwzPath;
      v37 = 1;
      v28 = (int *)hUSKey;
      v13 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
              &v28,
              L"Manufacturer",
              (char *)a2 + 32);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v28 = (int *)hUSKey;
        v16 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                &v28,
                L"ConnectionType",
                (char *)a2 + 64);
        v17 = v16;
        if ( v16 >= 0 )
        {
          v28 = (int *)hUSKey;
          v19 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  &v28,
                  L"SerialPort",
                  (char *)a2 + 96);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v37 = 0;
            v22 = (_QWORD *)*((_QWORD *)&xmmword_18033B7B0 + 1);
            if ( *((_QWORD *)&xmmword_18033B7B0 + 1) == qword_18033B7C0 )
            {
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Emplace_reallocate<SystemSettings::Accessibility::BrailleDeviceInfo const &>(
                (SystemSettings::Accessibility::BrailleDeviceInfo **)&xmmword_18033B7B0,
                *((SystemSettings::Accessibility::BrailleDeviceInfo **)&xmmword_18033B7B0 + 1),
                (__int64)a2);
            }
            else
            {
              v28 = (int *)*((_QWORD *)&xmmword_18033B7B0 + 1);
              std::wstring::wstring(*((_QWORD **)&xmmword_18033B7B0 + 1), (__int64)a2);
              std::wstring::wstring(v22 + 4, (__int64)a2 + 32);
              std::wstring::wstring(v22 + 8, (__int64)a2 + 64);
              std::wstring::wstring(v22 + 12, (__int64)a2 + 96);
              *((_QWORD *)&xmmword_18033B7B0 + 1) += 128LL;
            }
            v32 = 6;
            std::wstring::wstring(&v33, (__int64)a2);
            v35 = 0LL;
            v28 = &v32;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
              (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
              &v28);
            v24 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v23, a2);
            v25 = v24;
            if ( v24 >= 0 )
            {
              if ( si128.m128i_i64[1] >= 8uLL )
                std::_Deallocate<16,0>(v33, 2 * si128.m128i_i64[1] + 2);
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(v33) = 0;
              if ( v31 >= 8 )
                std::_Deallocate<16,0>((char *)pwzPath[0], 2 * v31 + 2);
              v30 = 0LL;
              v31 = 7LL;
              LOWORD(pwzPath[0]) = 0;
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x512,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v24);
              if ( si128.m128i_i64[1] >= 8uLL )
                std::_Deallocate<16,0>(v33, 2 * si128.m128i_i64[1] + 2);
              si128 = _mm_load_si128((const __m128i *)&_xmm);
              LOWORD(v33) = 0;
              if ( v31 >= 8 )
                std::_Deallocate<16,0>((char *)pwzPath[0], 2 * v31 + 2);
              v30 = 0LL;
              v31 = 7LL;
              LOWORD(pwzPath[0]) = 0;
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              return v25;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x509,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v19);
            v21 = (const WCHAR *)pwzPath;
            if ( v31 >= 8 )
              v21 = pwzPath[0];
            SHDeleteKeyW(HKEY_CURRENT_USER, v21);
            if ( v31 >= 8 )
              std::_Deallocate<16,0>((char *)pwzPath[0], 2 * v31 + 2);
            v30 = 0LL;
            v31 = 7LL;
            LOWORD(pwzPath[0]) = 0;
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            return v20;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x508,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v16);
          v18 = (const WCHAR *)pwzPath;
          if ( v31 >= 8 )
            v18 = pwzPath[0];
          SHDeleteKeyW(HKEY_CURRENT_USER, v18);
          if ( v31 >= 8 )
            std::_Deallocate<16,0>((char *)pwzPath[0], 2 * v31 + 2);
          v30 = 0LL;
          v31 = 7LL;
          LOWORD(pwzPath[0]) = 0;
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          return v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x507,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v13);
        v15 = (const WCHAR *)pwzPath;
        if ( v31 >= 8 )
          v15 = pwzPath[0];
        SHDeleteKeyW(HKEY_CURRENT_USER, v15);
        if ( v31 >= 8 )
          std::_Deallocate<16,0>((char *)pwzPath[0], 2 * v31 + 2);
        v30 = 0LL;
        v31 = 7LL;
        LOWORD(pwzPath[0]) = 0;
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        return v14;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
