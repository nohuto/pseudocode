/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K111PEAPEAV123@@Z
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callees:
 *     ??0ThemeSettingItem@Personalization@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetHandlersResourceMapCache@DataModel@SystemSettings@@YAJPEAPEAVResourceMapCache@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VResourceMapCache@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        char *a2,
        int a3,
        char a4,
        char *a5,
        char *a6,
        unsigned int a7,
        bool a8,
        bool a9,
        bool a10,
        struct SystemSettings::Personalization::ThemeSettingItem **a11)
{
  struct SystemSettings::Personalization::ThemeSettingItem **v11; // r15
  SystemSettings::Personalization::ThemeSettingItem *v12; // rbx
  SystemSettings::Personalization::ThemeSettingItem *v13; // rax
  SystemSettings::Personalization::ThemeSettingItem *v14; // rsi
  SystemSettings::Personalization::ThemeSettingItem *v15; // rdi
  SystemSettings::Personalization::ThemeSettingItem *v16; // r13
  SystemSettings::Personalization::ThemeSettingItem *v17; // r12
  SystemSettings::Personalization::ThemeSettingItem *v18; // r14
  struct SystemSettings::Personalization::ThemeSettingItem *v19; // rbp
  unsigned int v20; // edi
  __int64 v21; // r9
  __int64 v22; // rdx
  int HandlersResourceMapCache; // eax
  struct SystemSettings::DataModel::ResourceMapCache **v24; // rdx
  int v26[2]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = a11;
  *a11 = 0LL;
  v12 = 0LL;
  a11 = 0LL;
  v13 = (SystemSettings::Personalization::ThemeSettingItem *)operator new(
                                                               328LL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)v26 = v13;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( v13 )
  {
    v12 = SystemSettings::Personalization::ThemeSettingItem::ThemeSettingItem(v13);
    v15 = v12;
    a11 = (struct SystemSettings::Personalization::ThemeSettingItem **)v12;
    *(_QWORD *)v26 = 0LL;
    v14 = v12;
    v16 = v12;
    v17 = v12;
    v18 = v12;
    v19 = v12;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)v26);
  if ( v14 )
  {
    *((_DWORD *)v15 + 74) = a1;
    *((_DWORD *)v16 + 72) = a7;
    *((_DWORD *)v17 + 73) = a3;
    HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 (__int64)v14 + 216,
                                 a2,
                                 0xFFFFFFFFFFFFFFFFuLL);
    v20 = HandlersResourceMapCache;
    if ( HandlersResourceMapCache >= 0 )
    {
      HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                   (__int64)v14 + 240,
                                   a5,
                                   0xFFFFFFFFFFFFFFFFuLL);
      v20 = HandlersResourceMapCache;
      if ( HandlersResourceMapCache >= 0 )
      {
        HandlersResourceMapCache = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v18 + 264,
                                     a6,
                                     0xFFFFFFFFFFFFFFFFuLL);
        v20 = HandlersResourceMapCache;
        if ( HandlersResourceMapCache >= 0 )
        {
          *((_BYTE *)v12 + 300) = a8;
          *((_BYTE *)v12 + 301) = a4;
          *((_BYTE *)v12 + 302) = a9;
          *((_BYTE *)v12 + 303) = a10;
          Microsoft::WRL::ComPtr<SystemSettings::DataModel::ResourceMapCache>::InternalRelease((__int64 *)v12 + 26);
          HandlersResourceMapCache = SystemSettings::DataModel::GetHandlersResourceMapCache(
                                       (SystemSettings::Personalization::ThemeSettingItem *)((char *)v12 + 208),
                                       v24);
          v20 = HandlersResourceMapCache;
          if ( HandlersResourceMapCache >= 0 )
          {
            a11 = 0LL;
            *v11 = v19;
            v20 = 0;
            goto LABEL_16;
          }
          v22 = 53LL;
        }
        else
        {
          v22 = 48LL;
        }
      }
      else
      {
        v22 = 47LL;
      }
    }
    else
    {
      v22 = 46LL;
    }
    v21 = (unsigned int)HandlersResourceMapCache;
  }
  else
  {
    v20 = -2147024882;
    v21 = 2147942414LL;
    v22 = 42LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
    (const char *)v21);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a11);
  return v20;
}
