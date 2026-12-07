/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callees:
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z
 *     ??1?$ComPtr@VCSearchSuggestionsProvider@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        HSTRING a4,
        __int64 a5)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 i; // rbx
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT v15; // eax
  __int64 v16; // rdi
  __int64 j; // rbx
  __int64 v18; // rax
  HRESULT v19; // eax
  HRESULT v20; // eax
  char *v21; // rsi
  LPUNKNOWN v22; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v24; // rcx
  HRESULT v25; // eax
  __int64 v26; // rbx
  volatile int *v27; // rdx
  signed __int64 v28; // rax
  int v29; // ecx
  signed __int64 v30; // rtt
  __int64 v31; // rbx
  __int64 v32; // r14
  unsigned int v33; // r15d
  _QWORD *v34; // rax
  _QWORD *v35; // rdi
  __int64 v36; // rcx
  int v38; // eax
  int v39; // eax
  HSTRING string2; // [rsp+30h] [rbp-71h] BYREF
  __int64 v41; // [rsp+38h] [rbp-69h] BYREF
  int v42; // [rsp+40h] [rbp-61h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-59h] BYREF
  char *v44; // [rsp+50h] [rbp-51h] BYREF
  INT32 result; // [rsp+58h] [rbp-49h] BYREF
  INT32 v46; // [rsp+5Ch] [rbp-45h] BYREF
  int v47; // [rsp+60h] [rbp-41h] BYREF
  __int64 v48; // [rsp+68h] [rbp-39h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp-31h] BYREF
  __int64 v50; // [rsp+78h] [rbp-29h] BYREF
  PCWSTR StringRawBuffer; // [rsp+80h] [rbp-21h] BYREF
  __int64 v52; // [rsp+88h] [rbp-19h] BYREF
  __int64 v53; // [rsp+90h] [rbp-11h] BYREF
  __int64 v54; // [rsp+98h] [rbp-9h] BYREF
  char *v55; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v56; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v57[8]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]
  int v59; // [rsp+108h] [rbp+67h] BYREF
  int v60; // [rsp+110h] [rbp+6Fh]

  v60 = a3;
  string2 = 0LL;
  v8 = (*a2)[7];
  WindowsDeleteString(0LL);
  string2 = 0LL;
  v9 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v8)(a2, &string2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      590LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v9);
LABEL_79:
    WindowsDeleteString(string2);
    return v10;
  }
  v11 = 0LL;
  v41 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 304));
  v57[1] = a1 + 304;
  v12 = *(_QWORD *)(a1 + 248);
  for ( i = *(_QWORD *)(a1 + 240); i != v12; i += 24LL )
  {
    v14 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))i;
    if ( *(_QWORD *)i )
    {
      if ( v14 == a2 )
      {
        break;
      }
      v48 = 0LL;
      v50 = 0LL;
      if ( (**v14)(v14, &GUID_00000000_0000_0000_c000_000000000046, &v48) >= 0 )
      {
        if ( (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v50) < 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
          if ( v48 == v50 )
          {
            break;
          }
        }
      }
    }
  }
  if ( i != *(_QWORD *)(a1 + 248) )
  {
    if ( !*(_QWORD *)(i + 8) )
    {
      v59 = 0;
      v39 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v59);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          607LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v39);
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string2, 0LL);
      v42 = v60;
      ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
        &v42,
        &v59,
        (__int64 *)&StringRawBuffer);
      if ( a1 != -304 )
      {
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
      goto LABEL_67;
    }
    newString = 0LL;
    WindowsDeleteString(0LL);
    newString = 0LL;
    v15 = WindowsDuplicateString(*(HSTRING *)(i + 8), &newString);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        613LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(newString);
      newString = 0LL;
      if ( a1 != -304 )
      {
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
      }
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
      goto LABEL_79;
    }
    v16 = *(_QWORD *)(a1 + 224);
    for ( j = *(_QWORD *)(a1 + 216); j != v16; j += 40LL )
    {
      v18 = *(_QWORD *)(j + 8);
      result = 0;
      v19 = WindowsCompareStringOrdinal(*(HSTRING *)(v18 + 8), string2, &result);
      if ( v19 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19);
        __debugbreak();
      }
      if ( !result )
      {
        v46 = 0;
        v20 = WindowsCompareStringOrdinal(*(HSTRING *)j, newString, &v46);
        if ( v20 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
          __debugbreak();
        }
        if ( !v46 )
        {
          break;
        }
      }
    }
    if ( j == *(_QWORD *)(a1 + 224) )
    {
      v47 = 0;
      v38 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v47);
      if ( v38 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          630LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v38);
      }
      v57[0] = (__int64)WindowsGetStringRawBuffer(string2, 0LL);
      v42 = v60;
      ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
        &v42,
        &v47,
        v57);
    }
    else
    {
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v41, (_QWORD *)(j + 16));
      v11 = v41;
    }
    WindowsDeleteString(newString);
    newString = 0LL;
    if ( a1 != -304 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
    }
    if ( !v11 )
    {
      goto LABEL_65;
    }
    v44 = 0LL;
    v21 = (char *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v21 )
    {
      *((_QWORD *)v21 + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *((_QWORD *)v21 + 4) = 0LL;
      ppunkMarshal = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
      if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
      {
        v22 = ppunkMarshal;
        QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v21 + 4);
        ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))QueryInterface)(
          v22,
          &GUID_00000003_0000_0000_c000_000000000046,
          v21 + 32);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
      *((_QWORD *)v21 + 8) = 1LL;
      *(_QWORD *)v21 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
      *((_QWORD *)v21 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      *((_QWORD *)v21 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
      *((_QWORD *)v21 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      *(_QWORD *)v21 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
      *((_QWORD *)v21 + 1) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      *((_QWORD *)v21 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
      *((_QWORD *)v21 + 6) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      *((_QWORD *)v21 + 9) = 0LL;
      *((_QWORD *)v21 + 10) = 0LL;
      *((_QWORD *)v21 + 11) = 0LL;
      v55 = v21;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
      v24 = *((_QWORD *)v21 + 9);
      *((_QWORD *)v21 + 9) = a2;
      if ( v24 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      *((_DWORD *)v21 + 24) = v60;
      if ( a4 && a4 == *((HSTRING *)v21 + 11)
        || (WindowsDeleteString(*((HSTRING *)v21 + 11)),
            *((_QWORD *)v21 + 11) = 0LL,
            v25 = WindowsDuplicateString(a4, (HSTRING *)v21 + 11),
            v10 = v25,
            v25 >= 0) )
      {
        v26 = a5;
        if ( *((_QWORD *)v21 + 10) != a5 )
        {
          if ( a5 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
          }
          StringRawBuffer = (PCWSTR)*((_QWORD *)v21 + 10);
          *((_QWORD *)v21 + 10) = v26;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&StringRawBuffer);
        }
        v44 = v21 + 48;
        (*(void (__fastcall **)(char *))(*((_QWORD *)v21 + 6) + 8LL))(v21 + 48);
        v55 = 0LL;
        v28 = *((_QWORD *)v21 + 8);
        while ( v28 >= 0 )
        {
          if ( (_DWORD)v28 == 0x7FFFFFFF )
          {
            goto LABEL_38;
          }
          v29 = v28 - 1;
          v30 = v28;
          v28 = _InterlockedCompareExchange64((volatile signed __int64 *)v21 + 8, v28 - 1, v28);
          if ( v30 == v28 )
          {
            goto LABEL_37;
          }
        }
        v29 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v28 + 16), v27);
LABEL_37:
        if ( !v29 )
        {
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v21 + 48LL))(v21, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
LABEL_38:
        if ( a1 )
        {
          v31 = a1 + 160;
        }
        else
        {
          v31 = 0LL;
        }
        v56 = v31;
        if ( v31 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        }
        v32 = (__int64)v44;
        v52 = (__int64)v44;
        if ( v44 )
        {
          (*(void (__fastcall **)(char *))(*(_QWORD *)v44 + 8LL))(v44);
        }
        v11 = v41;
        v53 = v41;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL))(v41);
        v54 = v31;
        if ( v31 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        }
        v33 = *(_DWORD *)(a1 + 312);
        v34 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v35 = v34;
        if ( v34 )
        {
          *((_DWORD *)v34 + 3) = 1;
          *v34 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
          v35[2] = 0LL;
          if ( v35 + 2 != &v52 )
          {
            v35[2] = v32;
            v52 = 0LL;
          }
          v35[3] = 0LL;
          if ( v35 + 3 != &v53 )
          {
            v35[3] = v11;
            v53 = 0LL;
          }
          v35[4] = 0LL;
          if ( v35 + 4 != &v54 )
          {
            v35[4] = v31;
            v54 = 0LL;
          }
          *v35 = off_18043F920;
        }
        else
        {
          v35 = 0LL;
        }
        v10 = SHTaskPoolQueueTask(3LL, 2LL, v33, 0LL, (__int64)v35, 0LL);
        if ( v35 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v35 + 16LL))(v35);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
        if ( v53 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        if ( v52 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        if ( (v10 & 0x80000000) == 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
          v36 = (__int64)v44;
          if ( v44 )
          {
            v44 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
          }
LABEL_65:
          if ( v11 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
LABEL_67:
          WindowsDeleteString(string2);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          650LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        goto LABEL_78;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<CSearchSuggestionsProvider>::~ComPtr<CSearchSuggestionsProvider>((__int64 *)&v55);
    }
    else
    {
      v10 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      639LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v10);
LABEL_78:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
    goto LABEL_79;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    600LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)0x8002802BLL);
  if ( a1 != -304 )
  {
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v41);
  WindowsDeleteString(string2);
  return 2147647531LL;
}
