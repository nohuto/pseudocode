/*
 * XREFs of ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801620A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070690 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?GetValue@?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007F110 (-GetValue@-$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D7A04 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___ @ 0x18015A740 (Microsoft--WRL--Details--Make_SystemSettings--Personalization--Background_StickersD_ea_18015A740.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v10; // r8
  void **v11; // rdx
  unsigned __int16 **v12; // r8
  int v13; // eax
  void **v14; // rcx
  unsigned __int16 *v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // rcx
  void **v20; // rcx
  void **v21; // rdx
  unsigned __int16 **v22; // r8
  int ResourceStringById; // eax
  unsigned int v24; // r8d
  __int64 v25; // rdx
  int v26[2]; // [rsp+20h] [rbp-28h] BYREF
  SystemSettings::Personalization::BackgroundChooseBackground *v27; // [rsp+28h] [rbp-20h] BYREF
  SystemSettings::Personalization::BackgroundChooseBackground *v28; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 *v30; // [rsp+60h] [rbp+18h] BYREF
  void *v31; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D1F8, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 240), a3);
    v8 = Boolean;
    if ( Boolean < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x180,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)Boolean);
    return v8;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D1B0, v6) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036D340, v10) )
    {
      SystemSettings::DataModel::CListSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
        (__int64 *)this,
        a2,
        (const unsigned __int16 *)a3);
      return 0LL;
    }
    v30 = 0LL;
    v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v30);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_StickersDialogBackgroundCh"
                                                         "angeSecondaryButtonText",
                           (const unsigned __int16 *)v21,
                           v22);
    v8 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v30, a3, v24);
      v8 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        v20 = (void **)&v30;
LABEL_27:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v20);
        return 0LL;
      }
      v25 = 432LL;
    }
    else
    {
      v25 = 431LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v14 = (void **)&v30;
    goto LABEL_8;
  }
  v27 = this;
  v28 = this;
  v31 = 0LL;
  v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v31);
  v13 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Personalize_Background_StickersDialogBackground",
          (const unsigned __int16 *)v11,
          v12);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v13);
    v14 = &v31;
LABEL_8:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v14);
    return v8;
  }
  *(_QWORD *)v26 = v31;
  Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_____lambda_8c6e18ca3b7a041a654b6c48f0edb3bb____unsigned_short___(
    (__int64 *)&v30,
    &v28,
    &v27,
    (_WORD **)v26);
  if ( !v30 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)0x8007000ELL);
    v15 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v15 + 16LL))(v15, *(_QWORD *)v15);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v31);
    return 2147942414LL;
  }
  v16 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
          &v30,
          (__int64)a3);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v19 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = &v31;
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v16);
  v18 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v31);
  return v17;
}
