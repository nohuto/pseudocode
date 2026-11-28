/*
 * XREFs of ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CF540
 * Callers:
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800CF460 (-RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$vector@V-$basic_string@GU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029D64 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_180029D64.c)
 *     ??$_Destroy_range@V?$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1@AEAV?$allocator@VCbsLanguageFeature@@@0@@Z @ 0x1800C932C (--$_Destroy_range@V-$allocator@VCbsLanguageFeature@@@std@@@std@@YAXPEAVCbsLanguageFeature@@QEAV1.c)
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800C93AC (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800CC9F0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?GetCbsLanguageFeatureIds@@YA?AV?$vector@UCbsLanguageFeatureId@@V?$allocator@UCbsLanguageFeatureId@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x1800CE894 (-GetCbsLanguageFeatureIds@@YA-AV-$vector@UCbsLanguageFeatureId@@V-$allocator@UCbsLanguageFeature.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CE960 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D5D80 (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::RequestInstallInternal(__int64 a1, char **a2)
{
  CbsLanguageFeature *v4; // rdi
  char *v5; // r14
  char *v6; // r15
  CbsLanguageFeature *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  char *v10; // rbx
  CbsLanguageFeature *v11; // r14
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  int v14; // r12d
  __int64 (__fastcall ***v15)(_QWORD, GUID *, _QWORD *); // rcx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 (__fastcall ***v23)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v24; // [rsp+38h] [rbp-80h] BYREF
  _DWORD *v25; // [rsp+40h] [rbp-78h]
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-70h]
  __int64 v27; // [rsp+50h] [rbp-68h] BYREF
  CbsLanguageFeature *v28[2]; // [rsp+58h] [rbp-60h] BYREF
  CbsLanguageFeature *v29; // [rsp+68h] [rbp-50h]
  __int128 v30; // [rsp+70h] [rbp-48h] BYREF
  __int64 v31; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( qword_18033CE68 && *(_BYTE *)(qword_18033CE68 + 16) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
      (const char *)0x80131509LL);
    return 2148734217LL;
  }
  *(_OWORD *)v28 = 0LL;
  v4 = 0LL;
  v29 = 0LL;
  v5 = *a2;
  v6 = a2[1];
  v7 = 0LL;
  while ( v5 != v6 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
      &dword_18033CE28,
      &v24,
      v5);
    v9 = v24;
    if ( v24 == qword_18033CE30 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)0x80070057LL);
      v10 = (char *)v28[0];
      if ( v28[0] )
      {
        std::_Destroy_range<std::allocator<CbsLanguageFeature>>((_QWORD *)v28[0], v7);
        std::_Deallocate<16,0>(v10, (v4 - (CbsLanguageFeature *)v10) >> 6 << 6);
      }
      return 2147942487LL;
    }
    if ( !(unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v8, v5) )
    {
      if ( v7 == v4 )
      {
        std::vector<CbsLanguageFeature>::_Emplace_reallocate<CbsLanguageFeature const &>(
          (__int64 *)v28,
          (char *)v7,
          (const struct CbsLanguageFeature *)(v9 + 48));
        v4 = v29;
        v7 = v28[1];
      }
      else
      {
        CbsLanguageFeature::CbsLanguageFeature(v7, (const struct CbsLanguageFeature *)(v9 + 48));
        v7 = (CbsLanguageFeature *)((char *)v7 + 192);
        v28[1] = v7;
      }
    }
    v5 += 32;
  }
  v11 = v28[0];
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v7 - v28[0]) >> 6) )
  {
    v26 = 0LL;
    v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    v25 = v12;
    if ( !v12 )
    {
      v14 = -2147024882;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v14);
      v15 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v15)[2])(v15);
      }
      if ( v11 )
      {
        std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v11, v7);
        std::_Deallocate<16,0>((char *)v11, (v4 - v11) >> 6 << 6);
      }
      return (unsigned int)v14;
    }
    v12[3] = 1;
    *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICbsUIHandler>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))();
    *(_QWORD *)v13 = &SystemSettings::Speech::VoicePackageInstallEventListener::`vftable';
    *((_BYTE *)v13 + 16) = 1;
    v13[5] = 0;
    *((_QWORD *)v13 + 3) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    *((_QWORD *)v13 + 5) = 0LL;
    v25 = 0LL;
    v14 = SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize(v13, a2);
    if ( v14 < 0 )
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
      goto LABEL_22;
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v13);
    v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v13;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 16LL))(v13);
    v27 = 0LL;
    v16 = (**v26)(v26, &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed, &v27);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicessingleton.cpp",
        (const char *)(unsigned int)v16);
      v18 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v19)[2])(v19);
      }
      if ( v11 )
      {
        std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v11, v7);
        std::_Deallocate<16,0>((char *)v11, (v4 - v11) >> 6 << 6);
      }
      return v17;
    }
    GetCbsLanguageFeatureIds(&v30, (__int64 *)v11, (__int64 *)v7);
    LOBYTE(v20) = 1;
    RequestFeaturesInstallation(v30, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v30 + 1) - v30) >> 3), v27, v20, 2);
    v21 = (__int64)v26;
    v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))qword_18033CE68;
    qword_18033CE68 = v21;
    if ( (_QWORD)v30 )
    {
      std::_Deallocate<16,0>((char *)v30, 8 * ((v31 - (__int64)v30) >> 3));
      v30 = 0LL;
      v31 = 0LL;
    }
    v22 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v23 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v23)[2])(v23);
    }
  }
  if ( v11 )
  {
    std::_Destroy_range<std::allocator<CbsLanguageFeature>>(v11, v7);
    std::_Deallocate<16,0>((char *)v11, (v4 - v11) >> 6 << 6);
  }
  return 0LL;
}
