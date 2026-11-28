/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D5698
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802CECA0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802D7D04 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180008C84 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196D4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x180111A78 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015672C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ??$As@UIApplicationFrameTitleBar2@@@?$ComPtr@UIApplicationFrameTitleBar@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationFrameTitleBar2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CB190 (--$As@UIApplicationFrameTitleBar2@@@-$ComPtr@UIApplicationFrameTitleBar@@@WRL@Microsoft@@QEBAJV-.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CB1EC (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802D6800 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802D7580 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x1802D7A64 (-_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ModalWindowExperienceManager::_ChangeExperiencePropertiesForView(
        ModalWindowExperienceManager *this,
        struct IApplicationFrameWrapper **a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a3,
        bool a4)
{
  ModalWindowExperienceManager *v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  ModalWindowExperienceManager *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  int v16; // eax
  ModalWindowExperienceManager *v17; // rcx
  struct IApplicationFrameWrapper *v18; // rdi
  __int64 (__fastcall *v19)(struct IApplicationFrameWrapper *, __int64 *); // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  ModalWindowExperienceManager *v30; // rcx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // r8
  int v37; // eax
  char v38; // cl
  struct IApplicationFrameWrapper *v39; // rdi
  int (__fastcall *v40)(struct IApplicationFrameWrapper *, __int64 *); // rbx
  int v41; // eax
  unsigned __int8 v43[8]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v44; // [rsp+38h] [rbp-81h] BYREF
  __int64 v45; // [rsp+40h] [rbp-79h] BYREF
  __int64 v46; // [rsp+48h] [rbp-71h] BYREF
  __int64 (__fastcall ***v47)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-69h] BYREF
  __int64 v48; // [rsp+58h] [rbp-61h] BYREF
  __int64 v49; // [rsp+60h] [rbp-59h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp-51h] BYREF
  HSTRING string; // [rsp+70h] [rbp-49h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-39h] BYREF
  HSTRING v54; // [rsp+98h] [rbp-21h]
  HSTRING_HEADER v55; // [rsp+A0h] [rbp-19h] BYREF
  HSTRING v56; // [rsp+B8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v52 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
  if ( a3 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a3 + 8LL))(a3);
  string = 0LL;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, HSTRING *))(*(_QWORD *)a3 + 104LL))(
         a3,
         &string) < 0 )
  {
    if ( a4 )
    {
      v11 = ModalWindowExperienceManager::_SetWindowTitle(v8, a2[1], (const unsigned __int16 *)&pszDefault);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2278LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v11 = ModalWindowExperienceManager::_SetWindowTitle(v10, a2[1], StringRawBuffer);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2273LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_59:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
      goto LABEL_72;
    }
  }
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
  v14 = *((_DWORD *)a2 + 22);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v14 != 1 )
  {
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      &v52,
      &v45);
    v44 = v45;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v44);
    v54 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ModalExperienceOption.ShouldDisplayFullscreen",
      0x2Eu,
      0x2Du);
    v16 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
            v54,
            v15,
            v43);
    v17 = (ModalWindowExperienceManager *)v43[0];
    if ( v16 < 0 )
      v17 = 0LL;
    if ( (_BYTE)v17 )
    {
      v46 = 0LL;
      v18 = a2[1];
      v19 = *(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v18 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v20 = v19(v18, &v46);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 2302LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v44);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v45);
        goto LABEL_59;
      }
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v46 + 112LL))(v46, 255LL, 0LL);
      v12 = v20;
      if ( v20 < 0 )
      {
        v21 = 2305LL;
        goto LABEL_18;
      }
      v47 = 0LL;
      v22 = v46;
      v23 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v46 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      v24 = v23(v22, &v47);
      v12 = v24;
      if ( v24 < 0 )
      {
        v25 = 2310LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v24);
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        goto LABEL_19;
      }
      v24 = (*v47)[6](v47, (GUID *)1, (__int64 *)1);
      v12 = v24;
      if ( v24 < 0 )
      {
        v25 = 2311LL;
        goto LABEL_24;
      }
      v24 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v47)[4])(v47, 0LL);
      v12 = v24;
      if ( v24 < 0 )
      {
        v25 = 2312LL;
        goto LABEL_24;
      }
      v48 = 0LL;
      v26 = Microsoft::WRL::ComPtr<IApplicationFrameTitleBar>::As<IApplicationFrameTitleBar2>(&v47, &v48);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 2316LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v27,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        goto LABEL_25;
      }
      v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 168LL))(v48);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 2317LL;
        goto LABEL_32;
      }
      wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
      *((_DWORD *)a2 + 22) = 1;
      *((_BYTE *)a2 + 100) = 0;
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      v26 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(this, a2[1], 1LL);
      v12 = v26;
      if ( v26 < 0 )
      {
        v27 = 2330LL;
        goto LABEL_32;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      goto LABEL_68;
    }
    if ( ModalWindowExperienceManager::_GetModalWindowPosition(
           v17,
           a3,
           (const struct ViewInfo *)a2,
           a4,
           (struct tagRECT *)&hstringHeader) >= 0 )
    {
      v56 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v55,
        L"ModalExperienceOption.ObscureCallerApp",
        0x27u,
        0x26u);
      v29 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v44,
              v56,
              v28,
              v43);
      v30 = (ModalWindowExperienceManager *)v43[0];
      if ( v29 < 0 )
        v30 = 0LL;
      if ( (_BYTE)v30 )
      {
        LODWORD(v49) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
        HIDWORD(v49) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12]
                     - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
        v31 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 72LL))(
                a2[1],
                &v49);
        if ( v31 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x92A,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v31);
        v32 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                a2[1],
                &v49);
        if ( v32 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x92B,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
        v33 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
                a2[1],
                &hstringHeader);
        v12 = v33;
        if ( v33 < 0 )
        {
          v34 = 2348LL;
LABEL_57:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v34,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
          goto LABEL_58;
        }
      }
      else
      {
        v33 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
                v30,
                (const struct ViewInfo *)a2,
                a3,
                (const struct tagRECT *)&hstringHeader,
                a4);
        v12 = v33;
        if ( v33 < 0 )
        {
          v34 = 2354LL;
          goto LABEL_57;
        }
        if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, LPCRITICAL_SECTION *))(*(_QWORD *)a3 + 184LL))(
               a3,
               &lpCriticalSection) >= 0 )
        {
          LODWORD(v49) = (int)*(float *)&lpCriticalSection;
          HIDWORD(v49) = (int)*((float *)&lpCriticalSection + 1);
          v35 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                  a2[1],
                  &v49);
          if ( v35 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x937,
              (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v35);
        }
        v33 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
                a2[1],
                &hstringHeader);
        v12 = v33;
        if ( v33 < 0 )
        {
          v34 = 2361LL;
          goto LABEL_57;
        }
        v49 = v45;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v49);
        v56 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &v55,
          L"ModalExperienceOption.ForceFitWindowToWorkArea",
          0x2Fu,
          0x2Eu);
        v37 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v49,
                v56,
                v36,
                v43);
        v38 = v43[0];
        if ( v37 < 0 )
          v38 = 1;
        if ( v38 )
        {
          v48 = 0LL;
          v39 = a2[1];
          v40 = *(int (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v39 + 32LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          if ( v40(v39, &v48) >= 0 )
          {
            v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v48 + 96LL))(v48);
            if ( v41 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x945,
                (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v41);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v49);
      }
    }
LABEL_68:
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v45);
  }
  if ( string )
    WindowsDeleteString(string);
  v12 = 0;
LABEL_72:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  return v12;
}
