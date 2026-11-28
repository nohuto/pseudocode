/*
 * XREFs of ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166968
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x1801661E0 (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z @ 0x180034408 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHS.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015D6BC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z @ 0x1801644D4 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@W_ea_1801644D4.c)
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x18016493C (--$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z @ 0x180164A94 (--$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180165D10 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z @ 0x180165F44 (-ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180167364 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18016E80C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016F8E4 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18016F964 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801702CC (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CActivationErrorPopup::CreateAndShowNightsWatchMessageDialog(
        CActivationErrorPopup *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  int v7; // edi
  __int64 v8; // r9
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int ErrorMessage; // eax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // r8
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rdx
  unsigned int v21; // r8d
  HSTRING_HEADER *v22; // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // r8
  __int64 v24; // r8
  char *v25; // rax
  __int64 v26; // r9
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  HSTRING_HEADER *v29; // rax
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // r8
  int v31; // eax
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  __int64 v36; // r8
  char *v37; // rax
  __int64 v38; // r9
  int v39; // eax
  unsigned __int64 v40; // r9
  __int64 v41; // rdx
  unsigned int v42; // edx
  __int64 v43; // r9
  int v44; // eax
  __int64 v45; // r9
  int v46; // eax
  enum tagCOWAIT_FLAGS v47; // edx
  __int64 v48; // rdx
  CMessageDialogHelper *v49; // rdi
  unsigned int v50; // r14d
  unsigned __int16 *v51; // rbx
  int v52; // ecx
  __int64 v53; // r8
  const unsigned __int16 *v54; // r9
  unsigned int v55; // r8d
  int v56; // eax
  int v58; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v59; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v60)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v61)(_QWORD, GUID *, struct IUnknown **); // [rsp+40h] [rbp-C0h] BYREF
  int v62; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v63[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v64[2]; // [rsp+60h] [rbp-A0h] BYREF
  CMessageDialogHelper *v65; // [rsp+70h] [rbp-90h] BYREF
  WCHAR *v66[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v67[3]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v70; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v71; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v65 = 0LL;
  LOBYTE(v62) = 1;
  LOBYTE(v59) = 0;
  LODWORD(v60) = 1;
  v64[0] = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v65,
         v64,
         (unsigned int *)&v60,
         &v59,
         &v62);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v67, 0, sizeof(v67));
    v7 = -2147467259;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v5,
            (const unsigned __int16 **)v64,
            &v59)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v67,
                 (__int64)v64[0],
                 v59,
                 v8),
          v6 < 0) )
    {
      v10 = (unsigned int)v6;
      v11 = 3181LL;
      goto LABEL_89;
    }
    v9 = CMessageDialogHelper::SetTitle(v65, v67[0]);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v11 = 3182LL;
LABEL_89:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v10);
      goto LABEL_90;
    }
    memset(v66, 0, sizeof(v66));
    switch ( *(_DWORD *)(*((_QWORD *)this + 3) + 20LL) )
    {
      case 0x3558:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         v66,
                         (HINSTANCE)&_ImageBase,
                         13683LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 3196LL;
          goto LABEL_12;
        }
        break;
      case 0x3561:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         v66,
                         (HINSTANCE)&_ImageBase,
                         13684LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 3193LL;
          goto LABEL_12;
        }
        break;
      case 0x3571:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         v66,
                         (HINSTANCE)&_ImageBase,
                         13685LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 3190LL;
          goto LABEL_12;
        }
        break;
      default:
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v66);
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v13 = 3199LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
LABEL_13:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v66);
LABEL_90:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
          goto LABEL_91;
        }
        break;
    }
    v61 = 0LL;
    v69 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v14 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v69, &v61);
    v6 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC86,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v14);
LABEL_22:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v61);
      goto LABEL_13;
    }
    v60 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v61;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v60);
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)c_MessageDialogContentProp_ExtendedContent,
            v15);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
            (HSTRING)v16[1].Reserved.Reserved1,
            v17);
    v6 = v18;
    if ( v18 < 0 )
    {
      v20 = 3211LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v18);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v60);
      goto LABEL_22;
    }
    v64[0] = (unsigned __int16 *)v66[0];
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v64, v19);
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v70,
            (const WCHAR **)c_MessageDialogContentProp_Primary,
            v21);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
            (HSTRING)v22[1].Reserved.Reserved1,
            v23);
    v6 = v18;
    if ( v18 < 0 )
    {
      v20 = 3215LL;
      goto LABEL_25;
    }
    *(_OWORD *)v64 = *(_OWORD *)(*((_QWORD *)this + 3) + 100LL);
    v25 = (char *)v64[0] - 0x4B2E2B38F33F7FDBLL;
    if ( v64[0] == (unsigned __int16 *)0x4B2E2B38F33F7FDBLL )
      v25 = (char *)v64[1] + 0x4BF7D1482BC0F16BLL;
    if ( v25 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Eu,
              v24,
              (const unsigned __int16 **)v64,
              &v59)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v64[0],
                   v59,
                   v26),
            v6 < 0) )
      {
        v32 = (unsigned int)v6;
        v33 = 3220LL;
        goto LABEL_36;
      }
      v64[0] = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v70, (const WCHAR **)v64, v27);
      v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v71,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink,
              v28);
      v31 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v60,
              (HSTRING)v29[1].Reserved.Reserved1,
              v30);
      v6 = v31;
      if ( v31 < 0 )
      {
        v32 = (unsigned int)v31;
        v33 = 3224LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v32);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v63[0] = 0LL;
    v34 = (**v61)(v61, &GUID_00000000_0000_0000_c000_000000000046, v63);
    if ( v34 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1815,
        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v34,
        v58);
    v35 = CMessageDialogHelper::ConfigureProperties(v65, v63[0]);
    v6 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9E,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v35);
LABEL_43:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v63);
      goto LABEL_26;
    }
    *(_OWORD *)v64 = *(_OWORD *)(*((_QWORD *)this + 3) + 100LL);
    v37 = (char *)v64[0] - 0x4B2E2B38F33F7FDBLL;
    if ( v64[0] == (unsigned __int16 *)0x4B2E2B38F33F7FDBLL )
      v37 = (char *)v64[1] + 0x4BF7D1482BC0F16BLL;
    if ( v37 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Fu,
              v36,
              (const unsigned __int16 **)v64,
              &v59)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v64[0],
                   v59,
                   v38),
            v6 < 0) )
      {
        v40 = (unsigned int)v6;
        v41 = 3235LL;
        goto LABEL_51;
      }
      v39 = CMessageDialogHelper::AddButton(
              (__int64)v65,
              0x356Fu,
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v39;
      if ( v39 < 0 )
      {
        v40 = (unsigned int)v39;
        v41 = 3236LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v40);
LABEL_52:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_43;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v42 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v42 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v42,
              v36,
              (const unsigned __int16 **)v64,
              &v59)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v64[0],
                   v59,
                   v43),
            v6 < 0) )
      {
        v40 = (unsigned int)v6;
        v41 = 3243LL;
        goto LABEL_51;
      }
      v44 = CMessageDialogHelper::AddButton(
              (__int64)v65,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v44;
      if ( v44 < 0 )
      {
        v40 = (unsigned int)v44;
        v41 = 3244LL;
        goto LABEL_51;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x356Cu,
            v36,
            (const unsigned __int16 **)v64,
            &v59)
      || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&hstringHeader,
                 (__int64)v64[0],
                 v59,
                 v45),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCB0,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v63);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v60);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v61);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v66);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
      v6 = v7;
      goto LABEL_91;
    }
    v46 = CMessageDialogHelper::AddButton(
            (__int64)v65,
            0x356Cu,
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            1);
    v6 = v46;
    if ( v46 >= 0 )
    {
      v46 = CMessageDialogHelper::ShowMessageDialogAndWait(v65, v47);
      v6 = v46;
      if ( v46 >= 0 )
      {
        v49 = v65;
        v50 = *((_DWORD *)v65 + 20);
        v51 = (unsigned __int16 *)((char *)v65 + 88);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v65 + 88));
        v64[0] = v51;
        LOBYTE(v51) = *((_BYTE *)v49 + 129);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v64);
        if ( (_BYTE)v51 )
          v50 = 13678;
        if ( IsNightsWatchDesktopError(**((_DWORD **)this + 3)) )
        {
          v54 = 0LL;
          switch ( v50 )
          {
            case 0x356Cu:
              v54 = L"SAC_OKAY_BUTTON|";
              break;
            case 0x356Du:
              v54 = L"SAC_SENDFEEDBACK_BUTTON|";
              break;
            case 0x356Eu:
              v54 = L"SAC_LEARNMORE_LINK|";
              break;
            case 0x356Fu:
              v54 = L"SAC_OPENSTORE_BUTTON|";
              break;
          }
          *(_OWORD *)v64 = *(_OWORD *)(v53 + 100);
          WldpTraceLoggingWDACBlockDialogShown(a2, v52, (struct _GUID *)v64, v54);
        }
        v55 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL) - 13655;
        if ( v55 <= 0x19 )
        {
          v56 = 33554945;
          if ( _bittest(&v56, v55) )
            a2 = 0LL;
        }
        v46 = CActivationErrorPopup::DoCommand(this, v50, a2);
        v6 = v46;
        if ( v46 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v63);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v60);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v61);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v66);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v67);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
          return 0LL;
        }
        v48 = 3292LL;
      }
      else
      {
        v48 = 3252LL;
      }
    }
    else
    {
      v48 = 3249LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v48,
      (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v46);
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC69,
    (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v4);
LABEL_91:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  return (unsigned int)v6;
}
