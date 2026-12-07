/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct IInspectable **a4)
{
  __int64 v4; // r14
  int GestureSetString; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int i; // ecx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  struct IInspectable *v17; // [rsp+20h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-31h] BYREF
  unsigned __int16 v19[32]; // [rsp+30h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = *((_QWORD *)this + 11);
  memset_0(v19, 0, sizeof(v19));
  GestureSetString = StringCchCatW(v19, 32LL, a2);
  if ( GestureSetString < 0 )
  {
    v10 = 154LL;
    goto LABEL_20;
  }
  GestureSetString = StringCchCatW(v19, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v10 = 155LL;
    goto LABEL_20;
  }
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad", v19, &v18) >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x14 )
      {
        GestureSetString = -2147467259;
        v10 = 175LL;
        goto LABEL_20;
      }
      v13 = i;
      if ( *((_DWORD *)&unk_1802B13F8 + 4 * i) == v18 )
      {
        break;
      }
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(
            *((const unsigned __int16 **)this + 3 * v13 + 30),
            &v17);
    GestureSetString = v14;
    if ( v14 < 0 )
    {
      v15 = 179LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      return (unsigned int)GestureSetString;
    }
    v14 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
            &v17,
            (__int64)a4);
    GestureSetString = v14;
    if ( v14 < 0 )
    {
      v15 = 180LL;
      goto LABEL_16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    return 0LL;
  }
  GestureSetString = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                       v11,
                       *(_DWORD *)(v4 + 40),
                       a3,
                       a4);
  if ( GestureSetString >= 0 )
  {
    return 0LL;
  }
  v10 = 162LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
    (const char *)(unsigned int)GestureSetString);
  return (unsigned int)GestureSetString;
}
