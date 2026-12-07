/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z
 *     ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(struct ITheme *a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v4; // rdi
  wchar_t *v5; // rax
  RTL_SRWLOCK *v6; // r15
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // r14
  RTL_SRWLOCK *v9; // r13
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  int CustomThemePath; // ebx
  unsigned __int16 **v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v18; // rcx
  wchar_t *Str; // [rsp+20h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v21; // [rsp+28h] [rbp-D8h] BYREF
  BSTR bstrString[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t SubStr[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v5 = (wchar_t *)operator new(384LL, (const struct std::nothrow_t *)&std::nothrow);
  Str = v5;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme((RTL_SRWLOCK *)v5);
    v7 = v4;
    v21 = v4;
    Str = 0LL;
    v6 = v4;
    v8 = v4;
    v9 = v4;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&Str);
  if ( !v6 )
  {
    CustomThemePath = -2147024882;
    goto LABEL_20;
  }
  if ( a1 )
  {
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)a1 + 24LL))(a1, bstrString);
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = _AllocString<CTCoAllocPolicy>(v15, v14, bstrString[0], (char **)&v9[33]);
      if ( CustomThemePath >= 0 )
      {
        CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 280LL))(
                            a1,
                            0xFFFFFFFFLL,
                            &Str);
        if ( CustomThemePath >= 0 )
        {
          CustomThemePath = _AllocString<CTCoAllocPolicy>(v17, v16, Str, (char **)&v4[32]);
          if ( CustomThemePath >= 0 )
          {
            memset_0(SubStr, 0, 0x208uLL);
            CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v18, SubStr);
            if ( CustomThemePath >= 0 )
            {
              if ( wcsstr(Str, SubStr) )
              {
                LODWORD(v4[31].Ptr) = 5;
              }
              else
              {
                CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, RTL_SRWLOCK *))(*(_QWORD *)a1 + 456LL))(
                                    a1,
                                    v4 + 31);
              }
            }
          }
          SysFreeString(Str);
        }
      }
      SysFreeString(bstrString[0]);
      if ( CustomThemePath >= 0 )
      {
        goto LABEL_19;
      }
    }
  }
  else
  {
    CustomThemePath = _AllocString<CTCoAllocPolicy>(v11, v10, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", (char **)&v7[32]);
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = SystemSettings::DataModel::GetResourceStringById(L"NotHighContrastTheme", (char **)&v8[33], v13);
      if ( CustomThemePath >= 0 )
      {
        LODWORD(v4[43].Ptr) = 2;
LABEL_19:
        SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme((struct SystemSettings::DataModel::CHighContrastTheme *)v4);
        v21 = 0LL;
        *a2 = v4;
      }
    }
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)CustomThemePath;
}
