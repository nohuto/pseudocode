/*
 * XREFs of _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x18007AD6C
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007E6E0 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180037290 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18008FECC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180090500 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1800914E4 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180091C30 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall anonymous_namespace_::FormatBrailleDownloadProgressText(_OWORD *a1, unsigned int a2)
{
  HSTRING *v4; // r8
  WCHAR *StringRawBuffer; // rax
  __int64 v6; // r14
  _QWORD *v7; // rax
  __int64 v8; // rcx
  void **v9; // rcx
  _QWORD *v10; // rax
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h] BYREF
  __m128i si128; // [rsp+50h] [rbp-19h]
  void *v15[4]; // [rsp+60h] [rbp-9h] BYREF
  void *v16[4]; // [rsp+80h] [rbp+17h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Braille_DownloadProgressPercent",
              &string,
              v4) < 0
    || !string )
  {
    goto LABEL_8;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  std::wstring::wstring(&v13, StringRawBuffer);
  std::wstring::wstring(v15, L"{0}");
  v6 = std::wstring::find(&v13, v15, 0LL);
  if ( v6 == -1 )
  {
    std::wstring::_Tidy_deallocate(v15);
    std::wstring::_Tidy_deallocate((void **)&v13);
LABEL_8:
    v10 = (_QWORD *)std::to_wstring(v16, a2);
    std::operator+<unsigned short>((__int64)a1, v10, L"%");
    v9 = v16;
    goto LABEL_9;
  }
  v7 = (_QWORD *)std::to_wstring(v16, a2);
  v8 = v7[2];
  if ( v7[3] > 7uLL )
    v7 = (_QWORD *)*v7;
  std::wstring::replace(&v13, v6, v15[2], v7, v8);
  std::wstring::_Tidy_deallocate(v16);
  *a1 = v13;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  std::wstring::_Tidy_deallocate(v15);
  v9 = (void **)&v13;
LABEL_9:
  std::wstring::_Tidy_deallocate(v9);
  WindowsDeleteString(string);
  return a1;
}
