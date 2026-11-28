/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18005D5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18003F2C4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x18004C054 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18005AF00 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18005D8A4 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180097DD0 (-_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collection.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        CShellExperienceDispatcher *this,
        int a2,
        const WCHAR *a3,
        struct IUnknown *a4)
{
  CShellExperienceDispatcher *v7; // r14
  int ViewWrapper; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rbx
  HRESULT v11; // eax
  struct Windows::Foundation::Collections::IPropertySet *v12; // r9
  int v13; // eax
  HRESULT v14; // eax
  int v15; // edx
  unsigned int v16; // r8d
  HSTRING v17; // rbx
  int v18; // eax
  int v19; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v29; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v31; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v29 = 0LL;
  v7 = (CShellExperienceDispatcher *)((char *)this - 176);
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(
                  (CShellExperienceDispatcher *)((char *)this - 176),
                  a2,
                  &v29);
  v9 = ViewWrapper;
  if ( ViewWrapper >= 0 )
  {
    string = 0LL;
    if ( a3 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a3[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        v9 = -2147024362;
        goto LABEL_28;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = WindowsCreateString(a3, v10, &string);
    }
    else
    {
      v11 = Microsoft::WRL::Wrappers::HString::Set(&string, &pszDefault, 0);
    }
    v9 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0LL;
      v26 = 0LL;
      if ( !a4 )
        goto LABEL_15;
      v28 = 0LL;
      v13 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *, _QWORD))a4->QueryInterface)(
              a4,
              &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
              &v28,
              0LL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v23 = 862LL;
      }
      else
      {
        v31 = 0LL;
        v14 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v31);
        if ( v14 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v16);
          __debugbreak();
        }
        v17 = v31;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        v13 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>((__int64)v17, &v26);
        v9 = v13;
        if ( v13 >= 0 )
        {
          v27 = 0LL;
          v18 = RoCreatePropertySetSerializer(&v27);
          v9 = v18;
          if ( v18 < 0 )
          {
            v24 = 867LL;
          }
          else
          {
            v18 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, __int64))(*(_QWORD *)v27 + 56LL))(
                    v27,
                    v26,
                    v28);
            v9 = v18;
            if ( v18 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v28);
              v12 = v26;
LABEL_15:
              if ( v29 )
              {
                v19 = CShellExperienceDispatcher::_NotifyListener(
                        (__int64)v7,
                        (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v29,
                        2,
                        string,
                        (const WCHAR *)v12);
                if ( v19 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x36A,
                    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\she"
                         "llexperiencedispatcher.cpp",
                    (const char *)(unsigned int)v19);
              }
              else
              {
                v22 = CShellExperienceDispatcher::_BufferQueuedEvent(v7, a2, string, v12);
                v9 = v22;
                if ( v22 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x375,
                    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\she"
                         "llexperiencedispatcher.cpp",
                    (const char *)(unsigned int)v22);
                  goto LABEL_19;
                }
              }
              v9 = 0;
LABEL_19:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_20:
              WindowsDeleteString(string);
              string = 0LL;
              goto LABEL_21;
            }
            v24 = 868LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_37:
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v28);
          goto LABEL_19;
        }
        v23 = 863LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_37;
    }
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x357,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)v9);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x354,
    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)ViewWrapper);
LABEL_21:
  v20 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return v9;
}
