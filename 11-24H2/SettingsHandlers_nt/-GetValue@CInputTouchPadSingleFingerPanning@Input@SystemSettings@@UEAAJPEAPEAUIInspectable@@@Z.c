/*
 * XREFs of ?GetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180200450
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070690 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?_InitPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@AEAAJXZ @ 0x180202948 (-_InitPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180202D38 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@det.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleFingerPanning::GetValue(
        SystemSettings::Input::CInputTouchPadSingleFingerPanning *this,
        struct IInspectable **a2)
{
  unsigned int inited; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v12; // [rsp+40h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSingleFingerPanning::_InitPossibleValues(this);
  if ( (inited & 0x80000000) == 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl);
    v6 = (unsigned int)dword_1803FC330;
    if ( (unsigned int)dword_1803FC330 >= 3 )
    {
      inited = -2147467259;
      v5 = 1683LL;
      goto LABEL_3;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v6 + 30), &v12, v7);
    inited = v8;
    if ( v8 >= 0 )
    {
      v8 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
             &v12,
             (__int64)a2);
      inited = v8;
      if ( v8 >= 0 )
      {
        inited = 0;
        goto LABEL_12;
      }
      v9 = 1687LL;
    }
    else
    {
      v9 = 1686LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v8);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    return inited;
  }
  v5 = 1681LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)inited);
  return inited;
}
