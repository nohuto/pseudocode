/*
 * XREFs of ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x180067C6C
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18006A448 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ??0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180066D74 (--0CHighContrastTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z @ 0x1800673BC (-ApplyNameOverrideToTheme@CHighContrastTheme@DataModel@SystemSettings@@CAXPEAV123@@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x18006A6CC (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CreateInstance(struct ITheme *a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v4; // rdi
  wchar_t *v5; // rax
  RTL_SRWLOCK *v6; // r15
  RTL_SRWLOCK *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  int CustomThemePath; // ebx
  unsigned __int16 **v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v16; // rcx
  unsigned __int64 v17; // r8
  wchar_t *Str; // [rsp+20h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+28h] [rbp-D8h] BYREF
  BSTR bstrString[2]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t SubStr[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  v5 = (wchar_t *)operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
  Str = v5;
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CHighContrastTheme::CHighContrastTheme((RTL_SRWLOCK *)v5);
    v20 = v4;
    Str = 0LL;
    v6 = v4;
    v7 = v4;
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
      CustomThemePath = _AllocString<CTCoAllocPolicy>(v13, v12, (__int64)bstrString[0]);
      if ( CustomThemePath >= 0 )
      {
        CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, wchar_t **))(*(_QWORD *)a1 + 280LL))(
                            a1,
                            0xFFFFFFFFLL,
                            &Str);
        if ( CustomThemePath >= 0 )
        {
          CustomThemePath = _AllocString<CTCoAllocPolicy>(v15, v14, (__int64)Str);
          if ( CustomThemePath >= 0 )
          {
            memset_0(SubStr, 0, 0x208uLL);
            CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v16, SubStr, v17);
            if ( CustomThemePath >= 0 )
            {
              if ( wcsstr(Str, SubStr) )
                LODWORD(v4[31].Ptr) = 5;
              else
                CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, RTL_SRWLOCK *))(*(_QWORD *)a1 + 456LL))(
                                    a1,
                                    v4 + 31);
            }
          }
          SysFreeString((BSTR)Str);
        }
      }
      SysFreeString(bstrString[0]);
      if ( CustomThemePath >= 0 )
        goto LABEL_19;
    }
  }
  else
  {
    CustomThemePath = _AllocString<CTCoAllocPolicy>(v9, v8, (__int64)L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6");
    if ( CustomThemePath >= 0 )
    {
      CustomThemePath = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"NotHighContrastTheme",
                          (const unsigned __int16 *)&v7[33],
                          v11);
      if ( CustomThemePath >= 0 )
      {
        LODWORD(v4[43].Ptr) = 2;
LABEL_19:
        SystemSettings::DataModel::CHighContrastTheme::ApplyNameOverrideToTheme((struct SystemSettings::DataModel::CHighContrastTheme *)v4);
        v20 = 0LL;
        *a2 = v4;
      }
    }
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)CustomThemePath;
}
