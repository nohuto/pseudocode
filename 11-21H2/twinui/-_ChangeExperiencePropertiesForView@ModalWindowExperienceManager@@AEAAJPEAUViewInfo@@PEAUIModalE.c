/*
 * XREFs of ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802BD784
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802B5CF0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802BFC08 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800441D4 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180065900 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1800EC1B0 (-_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperie.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B1780 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802BE768 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802BF4D0 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     ?_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z @ 0x1802BF984 (-_SetWindowTitle@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=12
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
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r8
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
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // r8
  int v27; // eax
  ModalWindowExperienceManager *v28; // rcx
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v32; // rdx
  int v33; // eax
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // r8
  int v35; // eax
  char v36; // cl
  struct IApplicationFrameWrapper *v37; // rdi
  int (__fastcall *v38)(struct IApplicationFrameWrapper *, __int64 *); // rbx
  int v39; // eax
  unsigned __int8 v41[8]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v42; // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall ***v43)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-69h] BYREF
  _RTL_CRITICAL_SECTION *v44; // [rsp+48h] [rbp-61h] BYREF
  __int64 (__fastcall ***v45)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-59h] BYREF
  __int64 (__fastcall ***v46)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-51h] BYREF
  HSTRING string; // [rsp+60h] [rbp-49h] BYREF
  __int64 (__fastcall ***v48)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-41h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-39h] BYREF
  __int64 v50; // [rsp+88h] [rbp-21h]
  HSTRING_HEADER v51; // [rsp+90h] [rbp-19h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v48 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a3;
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
        v13 = 2206LL;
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
      v13 = 2201LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_59;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  v44 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
  v14 = *((_DWORD *)a2 + 22);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v44);
  if ( v14 == 1 )
    goto LABEL_58;
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
    &v48,
    (__int64 *)&v46);
  v45 = v46;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v45);
  v50 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ModalExperienceOption.ShouldDisplayFullscreen",
    0x2Eu,
    0x2Du);
  v16 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v45, v50, v15, v41);
  v17 = (ModalWindowExperienceManager *)v41[0];
  if ( v16 < 0 )
    v17 = 0LL;
  if ( (_BYTE)v17 )
  {
    v42 = 0LL;
    v18 = a2[1];
    v19 = *(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v18 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v20 = v19(v18, &v42);
    v12 = v20;
    if ( v20 < 0 )
    {
      v21 = 2230LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      goto LABEL_59;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v42 + 112LL))(v42, 255LL, 0LL);
    v12 = v20;
    if ( v20 < 0 )
    {
      v21 = 2233LL;
      goto LABEL_18;
    }
    v43 = 0LL;
    v22 = v42;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v42
                                                                                                  + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v24 = v23(v22, &v43);
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = 2238LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      goto LABEL_28;
    }
    v24 = (*v43)[6](v43, (GUID *)1, (__int64 *)1);
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = 2239LL;
      goto LABEL_27;
    }
    v24 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v43)[4])(v43, 0LL);
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = 2240LL;
      goto LABEL_27;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
    v44 = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
    *((_DWORD *)a2 + 22) = 1;
    *((_BYTE *)a2 + 94) = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v44);
    v24 = ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync(this, a2[1], 1LL);
    v12 = v24;
    if ( v24 < 0 )
    {
      v25 = 2253LL;
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    goto LABEL_57;
  }
  if ( ModalWindowExperienceManager::_GetModalWindowPosition(
         v17,
         a3,
         (const struct ViewInfo *)a2,
         a4,
         (struct tagRECT *)&hstringHeader) >= 0 )
  {
    v52 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v51,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v45, v52, v26, v41);
    v28 = (ModalWindowExperienceManager *)v41[0];
    if ( v27 < 0 )
      v28 = 0LL;
    if ( (_BYTE)v28 )
    {
      LODWORD(v42) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] - LODWORD(hstringHeader.Reserved.Reserved1);
      HIDWORD(v42) = *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
      v29 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 72LL))(
              a2[1],
              &v42);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8DD,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v29);
      v30 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
              a2[1],
              &v42);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8DE,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v30);
      v31 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
              a2[1],
              &hstringHeader);
      v12 = v31;
      if ( v31 < 0 )
      {
        v32 = 2271LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v31);
        goto LABEL_48;
      }
    }
    else
    {
      v31 = ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
              v28,
              (const struct ViewInfo *)a2,
              a3,
              (const struct tagRECT *)&hstringHeader,
              a4);
      v12 = v31;
      if ( v31 < 0 )
      {
        v32 = 2277LL;
        goto LABEL_47;
      }
      if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, _RTL_CRITICAL_SECTION **))(*(_QWORD *)a3 + 184LL))(
             a3,
             &v44) >= 0 )
      {
        LODWORD(v42) = (int)*(float *)&v44;
        HIDWORD(v42) = (int)*((float *)&v44 + 1);
        v33 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)a2[1] + 80LL))(
                a2[1],
                &v42);
        if ( v33 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8EA,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v33);
      }
      v31 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, HSTRING_HEADER *))(*(_QWORD *)a2[1] + 64LL))(
              a2[1],
              &hstringHeader);
      v12 = v31;
      if ( v31 < 0 )
      {
        v32 = 2284LL;
        goto LABEL_47;
      }
      v43 = v46;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v43);
      v52 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v51,
        L"ModalExperienceOption.ForceFitWindowToWorkArea",
        0x2Fu,
        0x2Eu);
      v35 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v43, v52, v34, v41);
      v36 = v41[0];
      if ( v35 < 0 )
        v36 = 1;
      if ( v36 )
      {
        v42 = 0LL;
        v37 = a2[1];
        v38 = *(int (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v37 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        if ( v38(v37, &v42) >= 0 )
        {
          v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 96LL))(v42);
          if ( v39 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8F8,
              (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
              (const char *)(unsigned int)v39);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    }
  }
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
LABEL_58:
  v12 = 0;
LABEL_59:
  if ( string )
    WindowsDeleteString(string);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  return v12;
}
