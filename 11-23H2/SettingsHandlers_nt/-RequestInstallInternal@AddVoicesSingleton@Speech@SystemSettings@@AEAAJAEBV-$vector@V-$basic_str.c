/*
 * XREFs of ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CE014
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CDF94 (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800311F0 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_1800311F0.c)
 *     ??$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVVoicePackageInstallEventListener@Speech@SystemSettings@@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C85F0 (--$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV-$vector@.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C8FA0 (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800CC12C (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800CD654 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x1800CD904 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAXXZ @ 0x1800D1E08 (-_Tidy@-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeatureId@@@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ @ 0x1800D1E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal(__int64 a1, __int64 *a2)
{
  CbsLanguageFeature *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // r12
  CbsLanguageFeature *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+38h] [rbp-60h] BYREF
  CbsLanguageFeature *v20[2]; // [rsp+40h] [rbp-58h] BYREF
  CbsLanguageFeature *v21; // [rsp+50h] [rbp-48h]
  _QWORD v22[3]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( qword_180386E58 && *(_BYTE *)(qword_180386E58 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
      (const char *)0x80131509LL);
    return 2148734217LL;
  }
  *(_OWORD *)v20 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v5 = *a2;
  v6 = a2[1];
  v7 = 0LL;
  while ( v5 != v6 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
      &qword_180386E18,
      &v19,
      v5);
    v9 = v19;
    if ( v19 == qword_180386E20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)0x80070057LL);
      std::vector<CbsLanguageFeature>::_Tidy(v20);
      return 2147942487LL;
    }
    if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v8, v5, 0) )
    {
      if ( v7 == v4 )
      {
        std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
          (__int64 *)v20,
          (__int64)v7,
          (const struct CbsLanguageFeature *)(v9 + 48));
        v4 = v21;
        v7 = v20[1];
      }
      else
      {
        CbsLanguageFeature::CbsLanguageFeature(v7, (const struct CbsLanguageFeature *)(v9 + 48));
        v7 = (CbsLanguageFeature *)((char *)v7 + 192);
        v20[1] = v7;
      }
    }
    v5 += 32LL;
  }
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v7 - v20[0]) >> 6) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::Speech::VoicePackageInstallEventListener,SystemSettings::Speech::VoicePackageInstallEventListener,std::vector<std::wstring> const &>(
            (__int64 *)&v18,
            (__int64)a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      std::vector<CbsLanguageFeature>::_Tidy(v20);
      return v11;
    }
    v19 = 0LL;
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    v13 = **v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v14 = v13(v12, &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed, &v19);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      std::vector<CbsLanguageFeature>::_Tidy(v20);
      return v15;
    }
    GetCbsLanguageFeatureIds(v22, (__int64 *)v20[0], (__int64 *)v7);
    LOBYTE(v16) = 1;
    RequestFeaturesInstallation(v22[0], 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v22[1] - v22[0]) >> 3), v19, v16, 2);
    v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
    v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))qword_180386E58;
    qword_180386E58 = (__int64)v17;
    std::vector<CbsLanguageFeatureId>::_Tidy(v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  std::vector<CbsLanguageFeature>::_Tidy(v20);
  return 0LL;
}
