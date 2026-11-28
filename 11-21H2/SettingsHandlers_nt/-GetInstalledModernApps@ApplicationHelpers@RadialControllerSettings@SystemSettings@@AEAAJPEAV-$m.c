/*
 * XREFs of ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801CD7E4
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801CD518 (-GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV-$map@V-$ba.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801C2F20 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C3290 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801CDBD8 (-GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@I.c)
 *     ?GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU?$IVectorView@PEAVApplication@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801CDD40 (-GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU-$IVectorView@PEAVApplicat.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps(
        __int64 a1,
        __int64 *a2)
{
  int ModernAppsList; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v7; // eax
  __int64 v8; // rcx
  HRESULT v9; // eax
  HSTRING v10; // rdi
  struct Windows::Internal::StateRepository::IApplication *v11; // rcx
  int ActivationFactory; // eax
  const char *v13; // r9
  struct Windows::Internal::StateRepository::IApplication *v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // edi
  int v17; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v18; // r9
  int ModernAppInfo; // eax
  SystemSettings::RadialControllerSettings *v20; // rcx
  __int64 v21; // rax
  struct Windows::Internal::StateRepository::IApplication *v22; // rcx
  __int64 v23; // rcx
  int v24[2]; // [rsp+20h] [rbp-C8h] BYREF
  SystemSettings::RadialControllerSettings *v25; // [rsp+28h] [rbp-C0h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v26; // [rsp+30h] [rbp-B8h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-B0h] BYREF
  char v28[16]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-98h]
  __int64 v30; // [rsp+58h] [rbp-90h]
  __int16 v31; // [rsp+60h] [rbp-88h]
  __int64 v32; // [rsp+70h] [rbp-78h]
  __int64 v33; // [rsp+78h] [rbp-70h]
  __int16 v34; // [rsp+80h] [rbp-68h]
  __int64 v35; // [rsp+90h] [rbp-58h]
  __int64 v36; // [rsp+98h] [rbp-50h]
  int v37; // [rsp+A0h] [rbp-48h]
  char v38; // [rsp+A4h] [rbp-44h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-38h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *(_QWORD *)v24 = 0LL;
  v27 = 0;
  ModernAppsList = SystemSettings::RadialControllerSettings::GetModernAppsList(v24);
  v4 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ModernAppsList);
    v5 = *(_QWORD *)v24;
    if ( *(_QWORD *)v24 )
    {
      *(_QWORD *)v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v4;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v24 + 56LL))(*(_QWORD *)v24, &v27);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v7);
    v8 = *(_QWORD *)v24;
    if ( *(_QWORD *)v24 )
    {
      *(_QWORD *)v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v4;
  }
  v26 = 0LL;
  string = 0LL;
  v9 = WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.ApplicationResourceResolver",
         0x3Cu,
         &hstringHeader,
         &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    JUMPOUT(0x1801CDBD0LL);
  }
  v10 = string;
  v11 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  ActivationFactory = RoGetActivationFactory(v10, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v26);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v14 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *(_QWORD *)v24;
    if ( *(_QWORD *)v24 )
    {
      *(_QWORD *)v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v4;
  }
  v16 = 0;
  try
  {
    while ( 1 )
    {
      if ( v16 >= v27 )
        goto LABEL_40;
      v25 = 0LL;
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, SystemSettings::RadialControllerSettings **))(**(_QWORD **)v24 + 48LL))(
              *(_QWORD *)v24,
              v16,
              &v25);
      if ( v17 < 0 )
        break;
      v29 = 0LL;
      v30 = 7LL;
      *(_WORD *)v28 = 0;
      v32 = 0LL;
      v33 = 7LL;
      v31 = 0;
      v35 = 0LL;
      v36 = 7LL;
      v34 = 0;
      v37 = 0;
      v38 = 0;
      ModernAppInfo = SystemSettings::RadialControllerSettings::GetModernAppInfo(
                        v25,
                        v26,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)v28,
                        v18);
      if ( ModernAppInfo < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x130,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          (const char *)(unsigned int)ModernAppInfo);
        wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v28);
LABEL_24:
        v20 = v25;
        if ( !v25 )
          goto LABEL_30;
LABEL_29:
        v25 = 0LL;
        (*(void (__fastcall **)(SystemSettings::RadialControllerSettings *))(*(_QWORD *)v20 + 16LL))(v20);
        goto LABEL_30;
      }
      if ( v38 )
      {
        v21 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
                a2,
                v28);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v21, (__int64)v28);
      }
      wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v28);
      v20 = v25;
      if ( v25 )
        goto LABEL_29;
LABEL_30:
      ++v16;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_24;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x138,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      v13);
  }
LABEL_40:
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IApplication *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = *(_QWORD *)v24;
  if ( *(_QWORD *)v24 )
  {
    *(_QWORD *)v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return 0LL;
}
