/*
 * XREFs of ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPropertySet@Collections@01@@Z
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@$$TW4ActivationType@1@_N_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@$$QEA$$T$$QEAW4ActivationType@CMessageDialogHelper@@$$QEA_N3@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?ConfigureProperties@CMessageDialogHelper@@QEAAJPEAUIUnknown@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  int v8; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int ErrorMessage; // eax
  __int64 v12; // rdx
  int v13; // eax
  HSTRING_HEADER *v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r8
  int v16; // eax
  __int64 v17; // rdx
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // r8
  __int64 v21; // r8
  char *v22; // rax
  PVOID v23; // rbx
  HSTRING_HEADER *v24; // rax
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // r8
  int v26; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  int v30; // eax
  __int64 v31; // r8
  char *v32; // rax
  int v33; // eax
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  unsigned int v36; // edx
  int v37; // eax
  int v38; // eax
  enum tagCOWAIT_FLAGS v39; // edx
  __int64 v40; // rdx
  CMessageDialogHelper *v41; // rdi
  int v42; // r14d
  unsigned __int16 *v43; // rbx
  unsigned int v44; // ecx
  __int64 v45; // r8
  const wchar_t *v46; // r9
  unsigned int v47; // r8d
  int v48; // eax
  int v50; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v51; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, struct IUnknown **); // [rsp+40h] [rbp-C0h] BYREF
  int v54; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v55[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v56[2]; // [rsp+60h] [rbp-A0h] BYREF
  CMessageDialogHelper *v57; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v58[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v59[3]; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v62; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING_HEADER v63; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v57 = 0LL;
  LOBYTE(v54) = 1;
  LOBYTE(v51) = 0;
  LODWORD(v52) = 1;
  v56[0] = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,std::nullptr_t,enum CMessageDialogHelper::ActivationType,bool,bool>(
         (__int64 *)&v57,
         (__int64 *)v56,
         (int *)&v52,
         (char *)&v51,
         (char *)&v54);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(v59, 0, sizeof(v59));
    v7 = -2147467259;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *(_DWORD *)(*((_QWORD *)this + 3) + 16LL),
            v5,
            (const unsigned __int16 **)v56,
            &v51)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v59,
                 (__int64)v56[0],
                 v51),
          v6 < 0) )
    {
      v9 = (unsigned int)v6;
      v10 = 3181LL;
      goto LABEL_89;
    }
    v8 = CMessageDialogHelper::SetTitle(v57, v59[0]);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = (unsigned int)v8;
      v10 = 3182LL;
LABEL_89:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)v9);
      goto LABEL_90;
    }
    memset(v58, 0, sizeof(v58));
    switch ( *(_DWORD *)(*((_QWORD *)this + 3) + 20LL) )
    {
      case 0x3558:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v58,
                         (HINSTANCE)&_ImageBase,
                         13683LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 3196LL;
          goto LABEL_12;
        }
        break;
      case 0x3561:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v58,
                         (HINSTANCE)&_ImageBase,
                         13684LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 3193LL;
          goto LABEL_12;
        }
        break;
      case 0x3571:
        ErrorMessage = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                         (__int64)v58,
                         (HINSTANCE)&_ImageBase,
                         13685LL,
                         *((_QWORD *)this + 4));
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 3190LL;
          goto LABEL_12;
        }
        break;
      default:
        ErrorMessage = CActivationErrorPopup::_GetErrorMessage((__int64)this, (__int64)v58);
        v6 = ErrorMessage;
        if ( ErrorMessage < 0 )
        {
          v12 = 3199LL;
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
            (const char *)(unsigned int)ErrorMessage);
LABEL_13:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
LABEL_90:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
          goto LABEL_91;
        }
        break;
    }
    v53 = 0LL;
    v61 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v13 = Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v61, &v53);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3206LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v13);
LABEL_22:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v53);
      goto LABEL_13;
    }
    v52 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v53;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v52);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)c_MessageDialogContentProp_ExtendedContent);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
            (HSTRING)v14[1].Reserved.Reserved1,
            v15,
            1);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 3211LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v16);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v52);
      goto LABEL_22;
    }
    v56[0] = (unsigned __int16 *)v58[0];
    Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v56)[1].Reserved.Reserved1;
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v62,
            (const WCHAR **)c_MessageDialogContentProp_Primary);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
            (HSTRING)v19[1].Reserved.Reserved1,
            v20,
            (__int64)Reserved1);
    v6 = v16;
    if ( v16 < 0 )
    {
      v17 = 3215LL;
      goto LABEL_25;
    }
    *(_OWORD *)v56 = *(_OWORD *)(*((_QWORD *)this + 3) + 100LL);
    v22 = (char *)v56[0] - 0x4B2E2B38F33F7FDBLL;
    if ( v56[0] == (unsigned __int16 *)0x4B2E2B38F33F7FDBLL )
    {
      v22 = (char *)v56[1] + 0x4BF7D1482BC0F16BLL;
    }
    if ( v22 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Eu,
              v21,
              (const unsigned __int16 **)v56,
              &v51)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v56[0],
                   v51),
            v6 < 0) )
      {
        v27 = (unsigned int)v6;
        v28 = 3220LL;
        goto LABEL_36;
      }
      v56[0] = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)v56)[1].Reserved.Reserved1;
      v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v63,
              (const WCHAR **)c_MessageDialogContentProp_Hyperlink);
      v26 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
              (HSTRING)v24[1].Reserved.Reserved1,
              v25,
              (__int64)v23);
      v6 = v26;
      if ( v26 < 0 )
      {
        v27 = (unsigned int)v26;
        v28 = 3224LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_26;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v55[0] = 0LL;
    v29 = (**v53)(v53, &GUID_00000000_0000_0000_c000_000000000046, v55);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        6165LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v29,
        v50);
    }
    v30 = CMessageDialogHelper::ConfigureProperties(v57, v55[0]);
    v6 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3230LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v30);
LABEL_43:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v55);
      goto LABEL_26;
    }
    *(_OWORD *)v56 = *(_OWORD *)(*((_QWORD *)this + 3) + 100LL);
    v32 = (char *)v56[0] - 0x4B2E2B38F33F7FDBLL;
    if ( v56[0] == (unsigned __int16 *)0x4B2E2B38F33F7FDBLL )
    {
      v32 = (char *)v56[1] + 0x4BF7D1482BC0F16BLL;
    }
    if ( v32 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x356Fu,
              v31,
              (const unsigned __int16 **)v56,
              &v51)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v56[0],
                   v51),
            v6 < 0) )
      {
        v34 = (unsigned int)v6;
        v35 = 3235LL;
        goto LABEL_51;
      }
      v33 = CMessageDialogHelper::AddButton(
              (__int64)v57,
              13679,
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v33;
      if ( v33 < 0 )
      {
        v34 = (unsigned int)v33;
        v35 = 3236LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v35,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)v34);
LABEL_52:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        goto LABEL_43;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    v36 = *(_DWORD *)(*((_QWORD *)this + 3) + 32LL);
    if ( v36 )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v36,
              v31,
              (const unsigned __int16 **)v56,
              &v51)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&hstringHeader,
                   (__int64)v56[0],
                   v51),
            v6 < 0) )
      {
        v34 = (unsigned int)v6;
        v35 = 3243LL;
        goto LABEL_51;
      }
      v37 = CMessageDialogHelper::AddButton(
              (__int64)v57,
              *(_DWORD *)(*((_QWORD *)this + 3) + 32LL),
              (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
              0);
      v6 = v37;
      if ( v37 < 0 )
      {
        v34 = (unsigned int)v37;
        v35 = 3244LL;
        goto LABEL_51;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            0x356Cu,
            v31,
            (const unsigned __int16 **)v56,
            &v51)
      || (v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&hstringHeader,
                 (__int64)v56[0],
                 v51),
          v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3248LL,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v55);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v52);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v53);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
      v6 = v7;
      goto LABEL_91;
    }
    v38 = CMessageDialogHelper::AddButton(
            (__int64)v57,
            13676,
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            1);
    v6 = v38;
    if ( v38 >= 0 )
    {
      v38 = CMessageDialogHelper::ShowMessageDialogAndWait(v57, v39);
      v6 = v38;
      if ( v38 >= 0 )
      {
        v41 = v57;
        v42 = *((_DWORD *)v57 + 20);
        v43 = (unsigned __int16 *)((char *)v57 + 88);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v57 + 88));
        v56[0] = v43;
        LOBYTE(v43) = *((_BYTE *)v41 + 129);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v56);
        if ( (_BYTE)v43 )
        {
          v42 = 13678;
        }
        if ( IsNightsWatchDesktopError(**((_DWORD **)this + 3)) )
        {
          v46 = 0LL;
          switch ( v42 )
          {
            case 13676:
              v46 = L"SAC_OKAY_BUTTON|";
              break;
            case 13677:
              v46 = L"SAC_SENDFEEDBACK_BUTTON|";
              break;
            case 13678:
              v46 = L"SAC_LEARNMORE_LINK|";
              break;
            case 13679:
              v46 = L"SAC_OPENSTORE_BUTTON|";
              break;
          }
          *(_OWORD *)v56 = *(_OWORD *)(v45 + 100);
          WldpTraceLoggingWDACBlockDialogShown((__int64)a2, v44, (__int64)v56, (__int64)v46);
        }
        v47 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL) - 13655;
        if ( v47 <= 0x19 )
        {
          v48 = 33554945;
          if ( _bittest(&v48, v47) )
          {
            a2 = 0LL;
          }
        }
        v38 = CActivationErrorPopup::DoCommand(this, v42, a2);
        v6 = v38;
        if ( v38 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)v55);
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v52);
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v53);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v58);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v59);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
          return 0LL;
        }
        v40 = 3292LL;
      }
      else
      {
        v40 = 3252LL;
      }
    }
    else
    {
      v40 = 3249LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v40,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      (const char *)(unsigned int)v38);
    goto LABEL_52;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3177LL,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
    (const char *)(unsigned int)v4);
LABEL_91:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
  return (unsigned int)v6;
}
