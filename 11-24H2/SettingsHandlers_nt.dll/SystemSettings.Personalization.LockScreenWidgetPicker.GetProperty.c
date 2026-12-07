/*
 * XREFs of ?GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  void **v6; // rax
  unsigned __int16 **v7; // r8
  int String; // eax
  int UInt32; // ebx
  __int64 v10; // rdx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  void **v13; // rax
  unsigned __int16 **v14; // r8
  void **v15; // rax
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  unsigned __int16 *v19; // rbx
  void **v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v24; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803735D0, (const unsigned __int16 *)a3) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373480, v17) )
      {
        if ( !*((_QWORD *)this + 34) )
        {
          return 0LL;
        }
        v24 = 0LL;
        v19 = (unsigned __int16 *)((char *)this + 256);
        if ( *((_QWORD *)v19 + 3) > 7uLL )
        {
          v19 = *(unsigned __int16 **)v19;
        }
        v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
        String = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidget_AddedWidgetNotificationText",
                   (char **)v20,
                   (unsigned __int16 **)v19);
        UInt32 = String;
        if ( String < 0 )
        {
          v10 = 553LL;
          goto LABEL_34;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
        UInt32 = String;
        if ( String < 0 )
        {
          v10 = 554LL;
          goto LABEL_34;
        }
        goto LABEL_23;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373448, v18) )
      {
        v21 = *((_DWORD *)this + 72);
        if ( !v21 )
        {
          return 0LL;
        }
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v21, a3);
        if ( UInt32 >= 0 )
        {
          return 0LL;
        }
        v22 = 561LL;
      }
      else
      {
        UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
        if ( UInt32 >= 0 )
        {
          return 0LL;
        }
        v22 = 566LL;
      }
    }
    else
    {
      UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
      if ( UInt32 >= 0 )
      {
        return 0LL;
      }
      v22 = 571LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)UInt32);
    return (unsigned int)UInt32;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 248) )
  {
    v24 = 0LL;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    String = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidgetAdding_HelpText",
               (char **)v6,
               v7);
    UInt32 = String;
    if ( String >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
      UInt32 = String;
      if ( String >= 0 )
      {
        UInt32 = 0;
LABEL_9:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v24);
        return (unsigned int)UInt32;
      }
      v10 = 519LL;
    }
    else
    {
      v10 = 518LL;
    }
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)String);
    goto LABEL_9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    if ( *((_QWORD *)Instance + 33) >= 4uLL )
    {
      v24 = 0LL;
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
      String = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidgetsLimit_HelpText",
                 (char **)v13,
                 v14);
      UInt32 = String;
      if ( String < 0 )
      {
        v10 = 530LL;
        goto LABEL_34;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
      UInt32 = String;
      if ( String < 0 )
      {
        v10 = 531LL;
        goto LABEL_34;
      }
      goto LABEL_23;
    }
  }
  else if ( *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32) >= 4uLL )
  {
    v24 = 0LL;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    String = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidgetsLimit_HelpText",
               (char **)v15,
               v16);
    UInt32 = String;
    if ( String < 0 )
    {
      v10 = 540LL;
      goto LABEL_34;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v24, a3);
    UInt32 = String;
    if ( String < 0 )
    {
      v10 = 541LL;
      goto LABEL_34;
    }
LABEL_23:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v24);
  }
  return 0LL;
}
