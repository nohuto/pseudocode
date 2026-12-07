/*
 * XREFs of ?GetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?EnsureSettingsCache@AltTabFilter@MultiTasking@SystemSettings@@QEAAJXZ
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHRegGetUSDWORDW
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::GetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct IInspectable **a2)
{
  unsigned int USDWORDW; // eax
  int ResourceStringValue; // ebx
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  WCHAR *FeatureVariantAltTabSettingString; // rax
  struct IInspectable **v11; // r8
  unsigned int v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  USDWORDW = *((_DWORD *)this + 55);
  if ( *((_BYTE *)this + 216) )
  {
    goto LABEL_9;
  }
  ResourceStringValue = SystemSettings::MultiTasking::AltTabFilter::EnsureSettingsCache(this);
  if ( ResourceStringValue < 0 )
  {
    v6 = 689LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  ResourceStringValue = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 26) + 40LL))(
                          *((_QWORD *)this + 26),
                          19LL,
                          &v12);
  if ( ResourceStringValue < 0 )
  {
    v6 = 693LL;
    goto LABEL_4;
  }
  USDWORDW = SHRegGetUSDWORDW(
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"MultiTaskingAltTabFilter",
               v12);
  if ( USDWORDW >= 4 )
  {
    return 2147942487LL;
  }
LABEL_9:
  v8 = std::wstring::wstring((__int64)v13, (&off_1802B2588)[2 * USDWORDW]);
  FeatureVariantAltTabSettingString = (WCHAR *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                 v9,
                                                 v14,
                                                 v8);
  if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) >= 8uLL )
  {
    FeatureVariantAltTabSettingString = *(WCHAR **)FeatureVariantAltTabSettingString;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(FeatureVariantAltTabSettingString, a2, v11);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( ResourceStringValue < 0 )
  {
    v6 = 702LL;
    goto LABEL_4;
  }
  return 0LL;
}
