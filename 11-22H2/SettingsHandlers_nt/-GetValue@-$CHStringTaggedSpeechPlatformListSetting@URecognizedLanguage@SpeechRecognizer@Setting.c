/*
 * XREFs of ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C6640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::GetValue(
        _QWORD *a1,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  HSTRING *v9; // rbx
  HRESULT v10; // eax
  __int64 v11; // rdx
  HSTRING v12; // rcx
  struct IInspectable *v14; // [rsp+20h] [rbp-20h] BYREF
  HSTRING newString; // [rsp+28h] [rbp-18h] BYREF
  INT32 result; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 280LL))(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v6 = (HSTRING)a1[30];
    v7 = 0LL;
    v8 = a1[27];
    while ( 1 )
    {
      if ( v7 >= v8 )
        goto LABEL_15;
      if ( WindowsCompareStringOrdinal(*(HSTRING *)(*(_QWORD *)(a1[26] + 8 * v7) + 8LL), v6, &result) >= 0 && !result )
        break;
      ++v7;
    }
    _mm_lfence();
    v9 = *(HSTRING **)(a1[26] + 8 * v7);
    if ( !v9 )
    {
LABEL_15:
      v5 = -2147024637;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
        (const char *)0x80070103LL);
      goto LABEL_16;
    }
    WindowsDeleteString(0LL);
    newString = 0LL;
    v10 = WindowsDuplicateString(*v9, &newString);
    v5 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v10 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, &v14);
      v5 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
        v12 = newString;
        *a2 = v14;
        WindowsDeleteString(v12);
        newString = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        return 0LL;
      }
      v11 = 54LL;
    }
    else
    {
      v11 = 52LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v10);
    WindowsDeleteString(newString);
    newString = 0LL;
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
