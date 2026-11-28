/*
 * XREFs of ?GetProperty@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A1B00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800303B0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C9E0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D7A04 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800EB61C (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B367C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801B36E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ @ 0x1801B3A48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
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
  unsigned int v9; // r8d
  int UInt32; // ebx
  __int64 v11; // rdx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  void **v14; // rax
  unsigned __int16 **v15; // r8
  unsigned int v16; // r8d
  void **v17; // rax
  unsigned __int16 **v18; // r8
  unsigned int v19; // r8d
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  unsigned __int16 *v22; // rbx
  void **v23; // rax
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  __int64 v26; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v28; // [rsp+40h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803735D0, (const unsigned __int16 *)a3) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373480, v20) )
      {
        if ( !*((_QWORD *)this + 34) )
          return 0LL;
        v28 = 0LL;
        v22 = (unsigned __int16 *)((char *)this + 256);
        if ( *((_QWORD *)v22 + 3) > 7uLL )
          v22 = *(unsigned __int16 **)v22;
        v23 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v28);
        String = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                   (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidget_AddedWidgetNotificationText",
                   (const unsigned __int16 *)v23,
                   (unsigned __int16 **)v22);
        UInt32 = String;
        if ( String < 0 )
        {
          v11 = 553LL;
          goto LABEL_34;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, a3, v24);
        UInt32 = String;
        if ( String < 0 )
        {
          v11 = 554LL;
          goto LABEL_34;
        }
        goto LABEL_23;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373448, v21) )
      {
        v25 = *((_DWORD *)this + 72);
        if ( !v25 )
          return 0LL;
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v25, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v26 = 561LL;
      }
      else
      {
        UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
        if ( UInt32 >= 0 )
          return 0LL;
        v26 = 566LL;
      }
    }
    else
    {
      UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
      if ( UInt32 >= 0 )
        return 0LL;
      v26 = 571LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)UInt32);
    return (unsigned int)UInt32;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 248) )
  {
    v28 = 0LL;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v28);
    String = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidgetAdding_HelpText",
               (const unsigned __int16 *)v6,
               v7);
    UInt32 = String;
    if ( String >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, a3, v9);
      UInt32 = String;
      if ( String >= 0 )
      {
        UInt32 = 0;
LABEL_9:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v28);
        return (unsigned int)UInt32;
      }
      v11 = 519LL;
    }
    else
    {
      v11 = 518LL;
    }
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)String);
    goto LABEL_9;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    if ( *((_QWORD *)Instance + 33) >= 4uLL )
    {
      v28 = 0LL;
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v28);
      String = SystemSettings::DataModel::GetResourceStringById(
                 (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidgetsLimit_HelpText",
                 (const unsigned __int16 *)v14,
                 v15);
      UInt32 = String;
      if ( String < 0 )
      {
        v11 = 530LL;
        goto LABEL_34;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, a3, v16);
      UInt32 = String;
      if ( String < 0 )
      {
        v11 = 531LL;
        goto LABEL_34;
      }
      goto LABEL_23;
    }
  }
  else if ( *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32) >= 4uLL )
  {
    v28 = 0LL;
    v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v28);
    String = SystemSettings::DataModel::GetResourceStringById(
               (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenWidgetsLimit_HelpText",
               (const unsigned __int16 *)v17,
               v18);
    UInt32 = String;
    if ( String < 0 )
    {
      v11 = 540LL;
      goto LABEL_34;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, a3, v19);
    UInt32 = String;
    if ( String < 0 )
    {
      v11 = 541LL;
      goto LABEL_34;
    }
LABEL_23:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v28);
  }
  return 0LL;
}
