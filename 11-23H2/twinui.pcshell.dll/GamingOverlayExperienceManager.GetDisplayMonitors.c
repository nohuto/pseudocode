/*
 * XREFs of ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z
 * Callers:
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UEAAJH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@1234@Upermission@01234@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetTargetWindowRect@GamingOverlayExperienceManager@@UEAAJ_KPEAH111@Z
 *     ?GetView@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@345@@Z
 *     ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::GetDisplayMonitors(__int64 a1, HWND a2, __int64 *a3, _DWORD *a4)
{
  HWND *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // ebx
  void *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rdi
  _QWORD *v17; // rsi
  __int64 v18; // rbx
  HSTRING_HEADER *v19; // rax
  int View; // eax
  int v21[2]; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+3Ch] [rbp-34h] BYREF
  int v24[2]; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v25; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v7 = (HWND *)(a1 + 1208);
  if ( a2 )
  {
    *v7 = a2;
  }
  if ( *v7 )
  {
    if ( (int)GamingOverlayExperienceManager::GetTargetWindowRect(
                (GamingOverlayExperienceManager *)a1,
                *v7,
                &v23,
                v24,
                &v22,
                v21) < 0 )
    {
      *(_DWORD *)(a1 + 1196) = 0;
      *(_DWORD *)(a1 + 1200) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 1196) = (v22 + v23) / 2;
      *(_DWORD *)(a1 + 1200) = (v24[0] + v21[0]) / 2;
    }
  }
  v8 = a1 + 1152;
  std::_Destroy_range<std::allocator<std::wstring>>(*(_QWORD *)(a1 + 1152), *(_QWORD *)(a1 + 1160));
  *(_QWORD *)(a1 + 1160) = *(_QWORD *)(a1 + 1152);
  std::wstring::wstring(&v25, L"game", v9);
  std::vector<std::wstring>::emplace_back<std::wstring>((_QWORD *)(a1 + 1152), (__int64)&v25);
  std::wstring::_Tidy_deallocate((__int64)&v25);
  if ( !EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)GamingOverlayExperienceManager::MonitorEnumProc, a1 - 136) )
  {
    v10 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2737LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004005LL);
    return v10;
  }
  if ( a4 )
  {
    *a4 = *(_DWORD *)(a1 + 1176);
  }
  if ( a3 )
  {
    *(_QWORD *)v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)v21);
    *(_QWORD *)v21 = 0LL;
    v10 = 0;
    v12 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12
      && (v13 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>((__int64)v12)) != 0 )
    {
      *(_QWORD *)v21 = v13;
    }
    else
    {
      v10 = -2147024882;
    }
    if ( (v10 & 0x80000000) != 0 )
    {
      v14 = v10;
      v15 = 2748LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)v21);
      return v10;
    }
    v16 = *(_QWORD **)v8;
    v17 = *(_QWORD **)(v8 + 8);
    while ( v16 != v17 )
    {
      v18 = *(_QWORD *)v21;
      *(_QWORD *)v24 = std::wstring::c_str(v16);
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)v24);
      View = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
               v18,
               0,
               (HSTRING)v19[1].Reserved.Reserved1,
               1);
      v10 = View;
      if ( View < 0 )
      {
        v15 = 2752LL;
        goto LABEL_25;
      }
      v16 += 4;
    }
    View = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetView(
             *(_DWORD **)v21,
             a3);
    v10 = View;
    if ( View < 0 )
    {
      v15 = 2755LL;
LABEL_25:
      v14 = (unsigned int)View;
      goto LABEL_26;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>::InternalRelease((__int64 *)v21);
  }
  return 0LL;
}
