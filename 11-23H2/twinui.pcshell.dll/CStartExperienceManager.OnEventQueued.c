/*
 * XREFs of ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$InvokeAll@$$T$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJ$$T0@Z
 *     ??$InvokeAll@PEAVCStartExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@$$T@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?Release@HString@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAX@Z
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CStartExperienceManager::OnEventQueued(
        CStartExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  int LastError; // ebx
  __int64 v11; // rdx
  HSTRING_HEADER *v13; // rax
  HSTRING v14; // r8
  RTL_SRWLOCK *v15; // rdx
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  HSTRING_HEADER *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  int v21; // edi
  __int64 v22; // rdx
  CStartExperienceManager *v23; // rcx
  HANDLE v24; // rbx
  unsigned __int64 v25; // rax
  __int64 *p_string; // rcx
  HSTRING_HEADER *v27; // rax
  HSTRING v28; // r8
  HSTRING_HEADER *v29; // rax
  __int64 v30; // r8
  int v31; // eax
  HSTRING v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v35; // rdx
  HWND v36; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v38; // r9
  HSTRING_HEADER *v39; // rax
  HSTRING v40; // r8
  HSTRING v41; // r8
  __int64 v42; // rcx
  __int64 *v43; // rax
  __int64 v44; // rdx
  _DWORD *v45; // rdi
  __int64 v46; // r9
  int v47; // eax
  HSTRING_HEADER *v48; // rax
  HSTRING v49; // r8
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HANDLE hObject[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v53; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC058);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                  (__int64)this + 104,
                  (__int64)this - 96);
    if ( LastError < 0 )
    {
      v11 = 657LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)LastError);
      return (unsigned int)LastError;
    }
    return 0LL;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC050);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v13[1].Reserved.Reserved1,
                        v14) )
  {
    LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<std::nullptr_t,std::nullptr_t>(
                  (__int64)this + 80,
                  v15);
    if ( LastError < 0 )
    {
      v11 = 661LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC038);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v16[1].Reserved.Reserved1,
                        v17) )
  {
    string = (HSTRING)a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&string);
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC040);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<__int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
            (HSTRING)v18[1].Reserved.Reserved1,
            v19,
            hObject);
    v21 = v20;
    if ( v20 < 0 )
    {
      v22 = 670LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_22:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&string);
      return (unsigned int)v21;
    }
    v23 = (CStartExperienceManager *)((char *)this - 96);
    v24 = hObject[0];
    if ( hObject[0] )
    {
      hObject[1] = hObject[0];
      v21 = CStartExperienceManager::SetBackgroundImage(v23, hObject[0]);
      v25 = (unsigned __int64)v24 - 1;
      if ( v21 < 0 )
      {
        if ( v25 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v24);
        }
        goto LABEL_22;
      }
      if ( v25 <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(v24);
      }
    }
    else
    {
      v20 = CStartExperienceManager::UnsetBackgroundImage(v23);
      v21 = v20;
      if ( v20 < 0 )
      {
        v22 = 682LL;
        goto LABEL_21;
      }
    }
    p_string = (__int64 *)&string;
    goto LABEL_34;
  }
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC028);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a3,
                       (HSTRING)v27[1].Reserved.Reserved1,
                       v28) )
  {
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC000);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v39[1].Reserved.Reserved1,
                         v40) )
    {
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"InitializationComplete",
        0x17u,
        0x16u);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, v53, v41) )
      {
        v48 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)off_1807CC018);
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              a3,
                              (HSTRING)v48[1].Reserved.Reserved1,
                              v49) )
        {
          if ( *((_BYTE *)this + 667) )
          {
            *((_BYTE *)this + 667) = 0;
            LastError = CSingleViewShellExperience::Cloak((HSTRING *)this + 28);
            if ( LastError < 0 )
            {
              v11 = 720LL;
              goto LABEL_4;
            }
          }
        }
      }
      else
      {
        CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 28);
        SetExistingEvent(L"ShellStartReadyEvent");
        v43 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                v42,
                (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_);
        v45 = (_DWORD *)v43[1];
        if ( *v45 > 5u && tlgKeywordOn(v43[1], 0x200000000000LL) )
        {
          hObject[0] = (HANDLE)WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            (__int64)v45,
            (unsigned __int8 *)dword_18084BD47,
            0LL,
            v46,
            (const WCHAR **)hObject);
        }
        if ( *((_BYTE *)this + 666) )
        {
          *((_BYTE *)this + 666) = 0;
          LOBYTE(v44) = 1;
          v47 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(
                  *((_QWORD *)this + 25),
                  v44);
          if ( v47 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              712LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
              (const char *)(unsigned int)v47);
          }
        }
      }
    }
    else
    {
      LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                    (__int64)this + 128,
                    (__int64)this - 96);
      if ( LastError < 0 )
      {
        v11 = 699LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  hObject[0] = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)hObject);
  string = 0LL;
  Microsoft::WRL::Wrappers::HString::Release(&string);
  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1807CC030);
  v31 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)hObject,
          (HSTRING)v29[1].Reserved.Reserved1,
          v30,
          &string);
  LastError = v31;
  if ( v31 < 0 )
  {
    v33 = (unsigned int)v31;
    v34 = 689LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v33);
LABEL_32:
    ExperienceManagerUtils::CopyableHString::~CopyableHString(&string);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)hObject);
    return (unsigned int)LastError;
  }
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)string,
                       0LL,
                       v32) )
  {
    v36 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v35);
    if ( !v36 )
    {
      LastError = -2147023728;
      v33 = 2147943568LL;
      v34 = 693LL;
      goto LABEL_29;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !SetWindowTextW(v36, StringRawBuffer) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2B6,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                    v38);
      goto LABEL_32;
    }
  }
  ExperienceManagerUtils::CopyableHString::~CopyableHString(&string);
  p_string = (__int64 *)hObject;
LABEL_34:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(p_string);
  return 0LL;
}
