/*
 * XREFs of ?ShowFlyout@CNetworkExperienceManager@@UEAAJURect@Foundation@Windows@@_K@Z
 * Callers:
 *     _lambda_e29b4b5f2e56a6b31b6c15463fc9fe57_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetworkExperienceManager::ShowFlyout(
        __int64 a1,
        const struct Windows::Foundation::Rect *a2,
        int a3)
{
  _DWORD *v6; // rcx
  int v7; // esi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  unsigned __int64 v14; // r9
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-58h] BYREF
  __int64 v18; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_180854AC7, 0LL, 0LL, 2u, &v17);
  }
  v7 = 4;
  v17.Ptr = 0LL;
  *(_QWORD *)&v17.Size = 0LL;
  v18 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
         &v17,
         (char *)L"Windows.Internal.ShellExperience.NetworkFlyout",
         0x2EuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 127LL;
LABEL_15:
    v14 = (unsigned int)v8;
    goto LABEL_16;
  }
  if ( *(_BYTE *)(a1 + 104) )
  {
    v7 = 18;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           &v17,
           (char *)L" ",
           1uLL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 133LL;
      goto LABEL_15;
    }
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           &v17,
           (char *)L"LogonWebHost",
           0xCuLL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 134LL;
      goto LABEL_15;
    }
    *(_BYTE *)(a1 + 104) = 0;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 132LL) = v7;
  v11 = *(_QWORD *)(a1 + 48);
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v17);
  v13 = CSingleViewShellExperience::SetArgs((HSTRING *)(v11 + 72), (HSTRING)v12[1].Reserved.Reserved1);
  v9 = v13;
  if ( v13 >= 0 )
  {
    v8 = CBaseTrayFlyoutExperienceManager::ShowFlyout(*(CBaseTrayFlyoutExperienceManager **)(a1 + 48), a2, (HWND)a3);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_18;
    }
    v10 = 141LL;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    989LL,
    (__int64)"desktop\\internal\\shell\\inc\\private\\BaseTrayFlyoutExperience.cpp",
    (const char *)(unsigned int)v13);
  v14 = v9;
  v10 = 140LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\networkexperiencemanager.cpp",
    (const char *)v14);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return v9;
}
