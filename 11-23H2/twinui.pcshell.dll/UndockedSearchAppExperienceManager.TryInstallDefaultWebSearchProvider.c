/*
 * XREFs of ?TryInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAAXW4InstallTrigger@@@Z
 * Callers:
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?SuspendAppInternal@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?TryInstallDefaultWebSearchProviderWhenSearchHidden@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305357@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchWebProviderInstallTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShouldInstallDefaultWebSearchProvider@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_630b2476087197e3d624f13f03cc25bb_::__lambda_630b2476087197e3d624f13f03cc25bb_
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_630b2476087197e3d624f13f03cc25bb___
 */

// Hidden C++ exception states: #wind=7
void __fastcall UndockedSearchAppExperienceManager::TryInstallDefaultWebSearchProvider(
        UndockedSearchAppExperienceManager *a1,
        int a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rdx
  volatile signed __int32 **v9; // rax
  volatile signed __int32 **v10; // rbx
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rbx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  volatile signed __int32 *v20; // rdi
  __int64 v21; // rdx
  const char *v22; // r9
  int v23; // eax
  unsigned int v24; // [rsp+20h] [rbp-768h]
  LPVOID v25; // [rsp+30h] [rbp-758h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-750h] BYREF
  volatile signed __int32 *v27; // [rsp+40h] [rbp-748h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-740h] BYREF
  LPVOID v29; // [rsp+50h] [rbp-738h] BYREF
  void **v30; // [rsp+58h] [rbp-730h] BYREF
  _BYTE v31[24]; // [rsp+60h] [rbp-728h] BYREF
  int v32; // [rsp+78h] [rbp-710h]
  LPVOID v33; // [rsp+88h] [rbp-700h]
  __int128 v34; // [rsp+90h] [rbp-6F8h] BYREF
  _QWORD v35[4]; // [rsp+A0h] [rbp-6E8h] BYREF
  _QWORD v36[4]; // [rsp+C0h] [rbp-6C8h] BYREF
  _QWORD v37[4]; // [rsp+E0h] [rbp-6A8h] BYREF
  _QWORD v38[4]; // [rsp+100h] [rbp-688h] BYREF
  volatile signed __int32 *v39; // [rsp+120h] [rbp-668h] BYREF
  unsigned __int16 Src[264]; // [rsp+130h] [rbp-658h] BYREF
  unsigned __int16 v41[264]; // [rsp+340h] [rbp-448h] BYREF
  unsigned __int16 v42[264]; // [rsp+550h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  try
  {
    if ( UndockedSearchAppExperienceManager::ShouldInstallDefaultWebSearchProvider(a1) )
    {
      v25 = 0LL;
      v7 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::ensure_data((volatile signed __int32 **)&v25);
      pv = (LPVOID)v7;
      if ( v7 )
      {
        _InterlockedIncrement(v7 + 106);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
      *((_DWORD *)v7 + 66) = a2;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2), v8);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
      if ( pv )
      {
        tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::Release((volatile signed __int32 *)pv);
      }
      if ( v25 && tip2::details::shared_data<1,0,0>::has_ever_started((__int64)v25 + 8) )
      {
        wil::com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v25);
      }
      v9 = tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::ensure_data((volatile signed __int32 **)&v25);
      tip2::details::shared_data<0,0,0>::start((__int64)(*v9 + 2), &v34);
      v10 = tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::ensure_data((volatile signed __int32 **)&v25);
      v30 = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v31,
        (struct wil::details::IFailureCallback *)&v30,
        0LL,
        1);
      v11 = *v10;
      v33 = (LPVOID)v11;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 106);
      }
      *((_BYTE *)a1 + 874) = 1;
      if ( SHRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"WebSearchProviderPackageFamilyName",
             Src,
             0x104u) < 0
        || SHRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"WebSearchProviderPackagePath",
             v42,
             0x104u) < 0 )
      {
        v20 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::ensure_data((volatile signed __int32 **)&v25);
        v29 = (LPVOID)v20;
        if ( v20 )
        {
          _InterlockedIncrement(v20 + 106);
        }
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v20 + 2));
        *((_BYTE *)v20 + 268) = 1;
        tip2::details::shared_data<0,0,0>::end_update((__int64)(v20 + 2), v21);
        wil::com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v29);
        if ( v29 )
        {
          tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::Release((volatile signed __int32 *)v29);
        }
        tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)&v25);
      }
      else
      {
        v12 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::ensure_data((volatile signed __int32 **)&v25);
        v13 = v12;
        v27 = v12;
        if ( v12 )
        {
          _InterlockedIncrement(v12 + 106);
          v13 = v27;
        }
        tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( Src[v14] );
        std::wstring::assign((void **)v12 + 34, Src, v14);
        if ( v12 )
        {
          tip2::details::shared_data<0,0,0>::end_update((__int64)(v12 + 2), v15);
          wil::com_ptr_t<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>,wil::err_returncode_policy>::reset(&v27);
          v13 = v27;
        }
        if ( v13 )
        {
          tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::Release(v13);
        }
        std::wstring::wstring(v36, Src, v16);
        std::wstring::wstring(v35, v42, v17);
        std::wstring::wstring(v37, (__int64)v36);
        std::wstring::wstring(v38, (__int64)v35);
        tip2::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>::tip_test<tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>>(
          &v39,
          (volatile signed __int32 **)&v25);
        v19 = Windows::Internal::ComTaskPool::QueueTask__lambda_630b2476087197e3d624f13f03cc25bb___(v18, (__int64)v37);
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3645LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v19,
            v24);
        }
        lambda_630b2476087197e3d624f13f03cc25bb_::__lambda_630b2476087197e3d624f13f03cc25bb_((__int64)v37);
        std::wstring::_Tidy_deallocate((__int64)v35);
        std::wstring::_Tidy_deallocate((__int64)v36);
      }
      if ( v33 )
      {
        tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::Release((volatile signed __int32 *)v33);
      }
      if ( v32 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
      }
      if ( v25 )
      {
        tip2::details::merged_data<_tip_SearchWebProviderInstallTest,_tip_SearchWebProviderInstallTest>::Release((volatile signed __int32 *)v25);
      }
    }
    else if ( a2 == 2 )
    {
      *((_BYTE *)a1 + 874) = 1;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305357>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_58305357>::GetImpl'::`2'::impl,
           v4,
           v5,
           v6) )
    {
      memset_0(v41, 0, 0x208uLL);
      if ( SHRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             L"WebSearchProviderPackageFamilyName",
             v41,
             0x104u) >= 0 )
      {
        v26 = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoInstalledPWAs",
               v41,
               &v26) < 0
          || !v26 )
        {
          v23 = SHRegSetDWORD(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoInstalledPWAs",
                  v41,
                  1);
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3671LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
              (const char *)(unsigned int)v23);
          }
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE5D,
      (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      v22);
  }
}
