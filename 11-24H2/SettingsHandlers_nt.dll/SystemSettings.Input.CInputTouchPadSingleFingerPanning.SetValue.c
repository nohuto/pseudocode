/*
 * XREFs of ?SetValue@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadSingleFingerPanning@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_InitPossibleValues@CInputTouchPadSingleFingerPanning@Input@SystemSettings@@AEAAJXZ
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleFingerPanning::SetValue(
        SystemSettings::Input::CInputTouchPadSingleFingerPanning *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v4; // rcx
  int inited; // ebx
  __int64 v6; // rax
  unsigned int v7; // ebx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v9; // rcx
  int v10; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v11; // rcx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  inited = SystemSettings::Input::CInputTouchPadSingleFingerPanning::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    v6 = *(_QWORD *)a2;
    string = 0LL;
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v6 + 152))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      v7 = 0;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v7 + 30), -1, StringRawBuffer, -1, 0) == 2 )
        {
          break;
        }
        if ( ++v7 >= 3 )
        {
          inited = -2147467259;
          goto LABEL_13;
        }
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadSingleFingerPanning>::GetImpl'::`2'::impl);
      dword_1803FC330 = v7;
      v10 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchpadParameters(
              v9,
              (const struct tagTOUCHPAD_PARAMETERS_INTERNAL *)dword_1803FC2F4);
      inited = v10;
      if ( v10 >= 0 )
      {
        v10 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v11);
        inited = v10;
        if ( v10 >= 0 )
        {
          inited = 0;
          goto LABEL_13;
        }
        v12 = 395LL;
      }
      else
      {
        v12 = 394LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)v10);
    }
  }
LABEL_13:
  LODWORD(string) = 29;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v4,
    (unsigned int *)&string);
  return (unsigned int)inited;
}
