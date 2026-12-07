/*
 * XREFs of ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIStorageItem@Storage@Windows@@@?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
 *     ?TextInputCustomThemeItemChanged@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::_SetImage(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v7; // r8
  char *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rcx
  RTL_SRWLOCK *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  char *v14; // [rsp+28h] [rbp-19h] BYREF
  __int64 v15; // [rsp+30h] [rbp-11h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-9h] BYREF
  HSTRING string; // [rsp+40h] [rbp-1h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp+7h] BYREF
  char v19[16]; // [rsp+68h] [rbp+27h] BYREF
  __m128i si128; // [rsp+78h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  string = 0LL;
  v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  v15 = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder>::As<Windows::Storage::IStorageItem>(&v16, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1019LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 96LL))(v15, &string);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1020LL;
    goto LABEL_5;
  }
  *(_QWORD *)v19 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( StringRawBuffer[v7] );
  std::wstring::assign(v19, StringRawBuffer, v7);
  v8 = (char *)std::wstring::wstring(v18, (__int64)v19);
  v14 = v8;
  v9 = &qword_180389890;
  std::wstring::operator=((char *)&qword_180389890, v8);
  if ( (unsigned __int64)qword_1803898A8 >= 8 )
  {
    v9 = (__int64 *)qword_180389890;
  }
  *((_QWORD *)qword_180389808 + 14) = v9;
  *((_BYTE *)qword_180389808 + 160) = 1;
  std::wstring::_Tidy_deallocate((__int64)v8);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
    v10,
    1);
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeItemChanged(v11);
  LODWORD(v14) = 7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v12,
    (unsigned int *)&v14);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Windows::Internal::String::~String(&string);
  return v4;
}
