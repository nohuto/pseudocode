/*
 * XREFs of ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetKeyValueFromArgs@UndockedSearchAppExperienceManager@@AEAA?AUhstring@winrt@@AEBU23@AEBUWwwFormUrlDecoder@Foundation@Windows@3@0@Z
 *     ?IsShowForTransitions@UndockedSearchAppExperienceManager@@AEAA_NPEAUHSTRING__@@@Z
 *     ?ParseArgs@UndockedSearchAppExperienceManager@@AEAA?AUWwwFormUrlDecoder@Foundation@Windows@winrt@@AEBUhstring@5@@Z
 *     ?Release@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?StartFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXW4FullActivationTestSource@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?StartSearchHomeRenderTest@UndockedSearchAppExperienceManager@@AEAAXW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?TrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Uncloak@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall UndockedSearchAppExperienceManager::Show(__int64 a1, winrt::impl *a2, int a3)
{
  const wchar_t *StringRawBuffer; // rax
  __int64 v7; // r8
  int *v8; // r9
  const char *v9; // r9
  __int64 result; // rax
  __int64 *v11; // rax
  __int64 v12; // rbx
  winrt::impl *v13; // rcx
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int16 *v17; // r12
  volatile signed __int32 *v18; // rsi
  volatile signed __int32 *v19; // rbx
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  int *v26; // r9
  __int64 *v27; // rax
  char v28; // bl
  __int64 *v29; // rax
  int v30; // esi
  unsigned __int16 *v31; // rax
  __int64 *v32; // rax
  bool v33; // bl
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v34; // rdx
  struct winrt::impl::hstring_header *v35; // [rsp+30h] [rbp-78h] BYREF
  __int64 v36; // [rsp+38h] [rbp-70h] BYREF
  winrt::impl *v37; // [rsp+40h] [rbp-68h] BYREF
  int v38; // [rsp+48h] [rbp-60h]
  volatile signed __int32 *v39; // [rsp+50h] [rbp-58h] BYREF
  struct winrt::impl::hstring_header *v40; // [rsp+58h] [rbp-50h] BYREF
  volatile signed __int32 *v41; // [rsp+60h] [rbp-48h] BYREF
  volatile signed __int32 *v42; // [rsp+68h] [rbp-40h] BYREF
  volatile signed __int32 *v43; // [rsp+70h] [rbp-38h] BYREF
  winrt::impl *v44; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  winrt::impl *v46; // [rsp+B8h] [rbp+10h] BYREF
  volatile signed __int32 *v47; // [rsp+C8h] [rbp+20h] BYREF

  v46 = a2;
  try
  {
    v38 = 0;
    if ( a2
      && (LODWORD(v47) = 0, (StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, (UINT32 *)&v47)) != 0LL)
      && wcsstr(StringRawBuffer, L"ProtocolLaunch") )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
        1u,
        v7,
        v8);
      *(_BYTE *)(a1 + 872) = 0;
      if ( a3 == 7 )
      {
        UndockedSearchAppExperienceManager::Uncloak((volatile signed __int32 **)a1);
      }
      result = 0LL;
    }
    else
    {
      if ( UndockedSearchAppExperienceManager::IsShowForTransitions(
             (UndockedSearchAppExperienceManager *)a1,
             (HSTRING)a2) )
      {
        *(_BYTE *)(a1 + 872) = 1;
        *(_DWORD *)(a1 + 144) = 0;
        v11 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
                (__int64 *)&v46,
                (__int128 *)(a1 + 128));
        v12 = *v11;
        *v11 = 0LL;
        v13 = v46;
        if ( v46 )
        {
          v46 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release((__int64)v13);
        }
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
          a1 + 320,
          a1,
          v12);
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
      else
      {
        UndockedSearchAppExperienceManager::StartFullActivationTest(a1, 1, a3);
        UndockedSearchAppExperienceManager::StartSearchHomeRenderTest(a1, a3);
        v41 = 0LL;
        winrt::hstring::operator=(&v41, &v46);
        UndockedSearchAppExperienceManager::ParseArgs(v14, &v36, (winrt::hstring *)&v41);
        winrt::hstring::hstring((winrt::hstring *)&v37, L"Unknown");
        winrt::hstring::hstring((winrt::hstring *)&v42, L"QuerySource");
        UndockedSearchAppExperienceManager::GetKeyValueFromArgs(v15, &v35, (__int64 *)&v42, &v36, &v37);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
        winrt::hstring::hstring((winrt::hstring *)&v44, &Buffer);
        winrt::hstring::hstring((winrt::hstring *)&v43, L"Arguments");
        UndockedSearchAppExperienceManager::GetKeyValueFromArgs(v16, &v40, (__int64 *)&v43, &v36, &v44);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
        v17 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v35);
        v18 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::ensure_data((volatile signed __int32 **)(a1 + 824));
        v19 = v18;
        v39 = v18;
        if ( v18 )
        {
          _InterlockedIncrement(v18 + 84);
          v19 = v39;
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v18 + 2));
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v17[v20] );
        std::wstring::assign((void **)v18 + 36, v17, v20);
        if ( v18 )
        {
          tip2::details::shared_data<1,0,0>::end_update((__int64)(v18 + 2));
          wil::com_ptr_t<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>,wil::err_returncode_policy>::reset(&v39);
          v19 = v39;
        }
        if ( v19 )
        {
          tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>::Release(v19);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl,
               v21,
               v22,
               v23) )
        {
          v27 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v47, L"TaskBarSearchBoxGleamButtonKeyboardHover");
          v28 = 1;
          v38 = 1;
          if ( winrt::operator==((__int64)&v35, v27)
            || (v29 = (__int64 *)winrt::hstring::hstring(
                                   (winrt::hstring *)&v46,
                                   L"TaskBarSearchBoxGleamButtonMouseHover"),
                v28 = 3,
                v30 = 0,
                winrt::operator==((__int64)&v35, v29)) )
          {
            v30 = 2;
          }
          if ( (v28 & 2) != 0 )
          {
            v28 &= ~2u;
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v46);
          }
          if ( (v28 & 1) != 0 )
          {
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v47);
          }
          v31 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v40);
          UndockedSearchAppExperienceManager::ActivateAppAsync(a1, 0, v30, (winrt::hstring *)&v35, 0, v31);
          v32 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v37, L"TaskBarSearchBoxGleamButtonMouseHover");
          v33 = winrt::operator==((__int64)&v35, v32);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
          if ( v33 )
          {
            UndockedSearchAppExperienceManager::TrackMouseMovement((UndockedSearchAppExperienceManager *)a1, v34);
          }
        }
        else
        {
          v24 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v40);
          UndockedSearchAppExperienceManager::ActivateAppAsync(a1, 0, 0, (winrt::hstring *)&v35, 0, v24);
        }
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
          1u,
          v25,
          v26);
        if ( a3 == 7 )
        {
          UndockedSearchAppExperienceManager::Uncloak((volatile signed __int32 **)a1);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v35);
        if ( v36 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v36);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v46) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x4A1,
                     (unsigned int)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                     v9);
    return (unsigned int)v46;
  }
  return result;
}
