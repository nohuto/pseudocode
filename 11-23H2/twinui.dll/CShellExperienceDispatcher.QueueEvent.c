/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellExperienceDispatcher::QueueEvent(
        RTL_SRWLOCK *this,
        int a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  CShellExperienceDispatcher *v7; // r14
  int ViewWrapper; // eax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rbx
  HRESULT v11; // eax
  struct Windows::Foundation::Collections::IPropertySet *v12; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v14; // eax
  HRESULT v15; // eax
  HSTRING v16; // rbx
  int PropertySetSerializer; // eax
  int v18; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  __int64 v27; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v28; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING v30; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v28 = 0LL;
  v7 = (CShellExperienceDispatcher *)&this[-22];
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(this - 22, a2, &v28);
  v9 = ViewWrapper;
  if ( ViewWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      852LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)ViewWrapper);
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v28);
    return v9;
  }
  string = 0LL;
  if ( a3 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a3[v10] );
    if ( v10 > 0xFFFFFFFF )
    {
      v9 = -2147024362;
      goto LABEL_23;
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
  if ( v11 < 0 )
  {
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      855LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v9);
LABEL_36:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_37;
  }
  v12 = 0LL;
  v25 = 0LL;
  if ( !a4 )
  {
    goto LABEL_15;
  }
  v26 = 0LL;
  QueryInterface = a4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a4,
          &GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
          &v26);
  v9 = v14;
  if ( v14 < 0 )
  {
    v21 = 862LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v14);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
LABEL_35:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
    goto LABEL_36;
  }
  v30 = 0LL;
  v15 = WindowsCreateStringReference(L"Windows.Foundation.Collections.ValueSet", 0x27u, &hstringHeader, &v30);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
    goto LABEL_32;
  }
  v16 = v30;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
  v14 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>((__int64)v16, &v25);
  v9 = v14;
  if ( v14 < 0 )
  {
    v21 = 863LL;
    goto LABEL_27;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v27);
  v9 = PropertySetSerializer;
  if ( PropertySetSerializer < 0 )
  {
    v22 = 867LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)PropertySetSerializer);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_30;
  }
  PropertySetSerializer = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IPropertySet *, __int64))(*(_QWORD *)v27 + 56LL))(
                            v27,
                            v25,
                            v26);
  v9 = PropertySetSerializer;
  if ( PropertySetSerializer < 0 )
  {
LABEL_32:
    v22 = 868LL;
    goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
  v12 = v25;
LABEL_15:
  if ( v28 )
  {
    v18 = CShellExperienceDispatcher::_NotifyListener(
            (__int64)v7,
            (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v28,
            2,
            string,
            (__int64)v12);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        874LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v18);
    }
    goto LABEL_18;
  }
  v23 = CShellExperienceDispatcher::_BufferQueuedEvent(v7, a2, string, v12);
  v9 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      885LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v23);
    goto LABEL_35;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v25);
  WindowsDeleteString(string);
  string = 0LL;
  v19 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0LL;
}
