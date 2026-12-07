/*
 * XREFs of ?MoveTryPositionPropertiesToPropertySet@@YAJPEAUHWND__@@AEAVPropertySetHelper@ShellHelpers@Internal@Windows@@@Z
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     _lambda_667ec943145f044c0b36791820c9a348_::operator()
 * Callees:
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_3a9e679f41fabe06be00bfd1589ed9cc_::operator()
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MoveTryPositionPropertiesToPropertySet(
        HWND a1,
        struct Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  bool *v3; // r9
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int PropW; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r8
  unsigned int v10; // ebx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // r8
  unsigned int v12; // ebx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  unsigned int v14; // ebx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r8
  unsigned int v16; // ebx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  unsigned __int16 v19; // [rsp+20h] [rbp-50h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-48h] BYREF
  HWND *p_hWnd; // [rsp+30h] [rbp-40h] BYREF
  char v22; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v24; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  hWnd = a1;
  if ( (unsigned int)GetPropW(a1, L"TryPositionView") )
  {
    p_hWnd = &hWnd;
    v22 = 1;
    LOBYTE(v19) = 0;
    if ( (int)CallerIdentity::CheckCapabilityFromWindow((CallerIdentity *)hWnd, (__int64)&stru_1808866D8, &v19, v3) >= 0
      && (_BYTE)v19 )
    {
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TryPositionView", 0x10u, 0xFu);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(a2, v24, v4, 1);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 456LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v5);
        v22 = 0;
        lambda_3a9e679f41fabe06be00bfd1589ed9cc_::operator()(&p_hWnd);
        return v6;
      }
      PropW = (unsigned int)GetPropW(hWnd, L"TryPositionView.Left");
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TryPositionView.Left", 0x15u, 0x14u);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a2, v24, v9, PropW);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 460LL;
        goto LABEL_16;
      }
      v10 = (unsigned int)GetPropW(hWnd, L"TryPositionView.Top");
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"TryPositionView.Top", 0x14u, 0x13u);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a2, v24, v11, v10);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 464LL;
        goto LABEL_16;
      }
      v12 = (unsigned int)GetPropW(hWnd, L"TryPositionView.Right");
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"TryPositionView.Right",
        0x16u,
        0x15u);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a2, v24, v13, v12);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 468LL;
        goto LABEL_16;
      }
      v14 = (unsigned int)GetPropW(hWnd, L"TryPositionView.Bottom");
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"TryPositionView.Bottom",
        0x17u,
        0x16u);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a2, v24, v15, v14);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 472LL;
        goto LABEL_16;
      }
      v16 = (unsigned int)GetPropW(hWnd, L"TryPositionView.Flags");
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"TryPositionView.Flags",
        0x16u,
        0x15u);
      v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(a2, v24, v17, v16);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 476LL;
        goto LABEL_16;
      }
    }
    v22 = 0;
    lambda_3a9e679f41fabe06be00bfd1589ed9cc_::operator()(&p_hWnd);
  }
  return 0LL;
}
