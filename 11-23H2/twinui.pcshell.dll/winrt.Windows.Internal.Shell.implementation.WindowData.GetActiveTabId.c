/*
 * XREFs of ?GetActiveTabId@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUguid@6@XZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::DelayedUpdateActivationTimestamp$_ResumeCoro$1
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 *     ?ActiveTab@?$consume_Windows_Internal_UI_Shell_IWindowTabDataModel@UIWindowTabDataModel@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?at@?$unordered_map@Uguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@9@V?$allocator@U?$pair@$$CBUguid@winrt@@UWindowTabView@Shell@UI@Internal@Windows@2@@std@@@9@@std@@QEAAAEAUWindowTabView@Shell@UI@Internal@Windows@winrt@@AEBUguid@8@@Z
 *     ?Id@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int128 *__fastcall winrt::Windows::Internal::Shell::implementation::WindowData::GetActiveTabId(
        __int64 a1,
        __int128 *a2)
{
  __int128 *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  bool v9; // al
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF

  LODWORD(v12) = 0;
  AcquireSRWLockShared((PSRWLOCK)a1);
  *(_QWORD *)&v14 = a1;
  winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabDataModel<winrt::Windows::Internal::UI::Shell::IWindowTabDataModel>::ActiveTab(
    (__int64 *)(a1 + 16),
    &v11);
  if ( *(_QWORD *)(a1 + 184) )
  {
    *(_QWORD *)&v13 = 0LL;
    LODWORD(v12) = 1;
    if ( winrt::Windows::Foundation::operator==(&v11, &v13)
      || (v5 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::Id(
                 &v11,
                 &v15),
          v6 = *(_QWORD *)(a1 + 176) & (*(_QWORD *)(a1 + 168) - 1LL),
          v7 = (_QWORD *)std::unordered_map<winrt::guid,winrt::Windows::Internal::UI::Shell::WindowTabView>::at(
                           (_QWORD *)(a1 + 88),
                           *(_QWORD **)(*(_QWORD *)(a1 + 160) + 8 * v6),
                           v6),
          v8 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::Id(
                 v7,
                 &v16),
          v9 = winrt::operator==(v8, v5)) )
    {
      v9 = 1;
    }
    if ( v9 )
    {
      *a2 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * (*(_QWORD *)(a1 + 176) & (*(_QWORD *)(a1 + 168) - 1LL)));
    }
    else
    {
      winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::Id(
        &v11,
        a2);
    }
  }
  else
  {
    v12 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v11, &v12) )
    {
      v14 = 0LL;
      v4 = &v14;
    }
    else
    {
      v4 = winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::Id(
             &v11,
             &v13);
    }
    *a2 = *v4;
  }
  if ( v11 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  }
  ReleaseSRWLockShared((PSRWLOCK)a1);
  return a2;
}
