/*
 * XREFs of ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callers:
 *     ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAA_NXZ
 *     ?at@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAAAEAUguid@winrt@@_K@Z
 *     ?at@?$unordered_map@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@5@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@@std@@QEAAAEAU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEBUguid@4@@Z
 *     ?HideFromAltTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     _CxxThrowException_0
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::SyncTabProxyWindows(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        int *a4)
{
  int v6; // edx
  int v7; // edx
  unsigned __int64 v8; // rbx
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow **v9; // rax
  unsigned __int64 i; // rsi
  char IsEnabled; // al
  _QWORD *v12; // rax
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow **v13; // rax
  _QWORD *v14; // rax
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow **v15; // rax
  int pExceptionObject; // [rsp+48h] [rbp+10h] BYREF

  if ( !(_DWORD)a2 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
                  a2,
                  a3,
                  a4);
    v8 = *(_QWORD *)(a1 + 184);
    if ( !IsEnabled )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  v6 = a2 - 1;
  if ( !v6 || (v7 = v6 - 1) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 184);
LABEL_5:
    if ( a3 < v8 )
    {
      v8 = a3;
    }
    goto LABEL_7;
  }
  if ( v7 != 1 )
  {
    pExceptionObject = -2147467263;
    throw (long *)&pExceptionObject;
  }
  v8 = 0LL;
LABEL_7:
  if ( *(_QWORD *)(a1 + 40) )
  {
    v9 = (winrt::Windows::Internal::Shell::implementation::TabProxyWindow **)std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::at(
                                                                               (_QWORD *)(a1 + 24),
                                                                               *(_QWORD **)(*(_QWORD *)(a1 + 160)
                                                                                          + 8
                                                                                          * (*(_QWORD *)(a1 + 176) & (*(_QWORD *)(a1 + 168) - 1LL))));
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromAltTab(*v9, 1);
  }
  for ( i = 1LL; i < v8; ++i )
  {
    v12 = (_QWORD *)std::deque<winrt::guid>::at((__int64 **)(a1 + 152), i);
    v13 = (winrt::Windows::Internal::Shell::implementation::TabProxyWindow **)std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::at(
                                                                                (_QWORD *)(a1 + 24),
                                                                                v12);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromAltTab(*v13, 0);
  }
  while ( v8 < *(_QWORD *)(a1 + 184) )
  {
    v14 = (_QWORD *)std::deque<winrt::guid>::at((__int64 **)(a1 + 152), v8);
    v15 = (winrt::Windows::Internal::Shell::implementation::TabProxyWindow **)std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::at(
                                                                                (_QWORD *)(a1 + 24),
                                                                                v14);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromAltTab(*v15, 1);
    ++v8;
  }
}
