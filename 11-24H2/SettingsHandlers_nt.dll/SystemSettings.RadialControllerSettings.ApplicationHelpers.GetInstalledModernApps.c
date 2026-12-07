/*
 * XREFs of ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z
 * Callers:
 *     ?GetDesktopApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z
 *     ?GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU?$IVectorView@PEAVApplication@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::ApplicationHelpers::GetInstalledModernApps(
        __int64 a1,
        __int64 *a2)
{
  const unsigned __int16 *v3; // rdx
  int ModernAppsList; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // r14d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, SystemSettings::RadialControllerSettings **); // rdi
  int v12; // eax
  struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v13; // r9
  int ModernAppInfo; // eax
  _QWORD *v15; // rax
  int v17; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-D0h] BYREF
  SystemSettings::RadialControllerSettings *v19; // [rsp+30h] [rbp-C8h] BYREF
  struct Windows::Internal::StateRepository::IApplication *v20; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-A8h]
  __int64 v23; // [rsp+58h] [rbp-A0h]
  __int128 v24; // [rsp+60h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-88h]
  __int64 v26; // [rsp+78h] [rbp-80h]
  __int128 v27; // [rsp+80h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-68h]
  __int64 v29; // [rsp+98h] [rbp-60h]
  int v30; // [rsp+A0h] [rbp-58h]
  char v31; // [rsp+A4h] [rbp-54h]
  __int16 v32; // [rsp+A5h] [rbp-53h]
  char v33; // [rsp+A7h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v18 = 0LL;
  v17 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  ModernAppsList = SystemSettings::RadialControllerSettings::GetModernAppsList((__int64)&v18, v3);
  v5 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v6 = 287LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)ModernAppsList);
    goto LABEL_19;
  }
  ModernAppsList = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
  v5 = ModernAppsList;
  if ( ModernAppsList < 0 )
  {
    v6 = 288LL;
    goto LABEL_5;
  }
  v20 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.ApplicationResourceResolver",
    0x3Du,
    0x3Cu);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
         v35,
         (__int64 *)&v20);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    try
    {
      while ( v9 < v17 )
      {
        v19 = 0LL;
        v10 = v18;
        v11 = *(__int64 (__fastcall **)(__int64, _QWORD, SystemSettings::RadialControllerSettings **))(*(_QWORD *)v18 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        v12 = v11(v10, v9, &v19);
        if ( v12 >= 0 )
        {
          v21 = 0LL;
          v22 = 0LL;
          v23 = 7LL;
          LOWORD(v21) = 0;
          v24 = 0LL;
          v25 = 0LL;
          v26 = 7LL;
          LOWORD(v24) = 0;
          v27 = 0LL;
          v28 = 0LL;
          v29 = 7LL;
          LOWORD(v27) = 0;
          v30 = 0;
          v31 = 0;
          v32 = 0;
          v33 = 0;
          ModernAppInfo = SystemSettings::RadialControllerSettings::GetModernAppInfo(
                            v19,
                            v20,
                            (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)&v21,
                            v13);
          if ( ModernAppInfo >= 0 )
          {
            if ( v31 )
            {
              v15 = (_QWORD *)std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::_Try_emplace<std::wstring const &,>(
                                a2,
                                (__int64)&hstringHeader,
                                (unsigned __int16 *)&v21);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(
                *v15 + 64LL,
                (__int64)&v21);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              304LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              (const char *)(unsigned int)ModernAppInfo);
          }
          wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)&v21);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            301LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        ++v9;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x138,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      294LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v5;
}
