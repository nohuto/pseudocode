/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800326E0
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x1800336B0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180033D30 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180033FE4 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035084 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18003F990 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800416B4 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180083FF0 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800537E8 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005A320 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18014AFDC (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18014B060 (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 *     ??1?$ComPtr@VCSearchSuggestionsProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18014BD28 (--1-$ComPtr@VCSearchSuggestionsProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014CD00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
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
  int v20; // edx
  unsigned int v21; // r8d
  HRESULT v22; // eax
  int v23; // edx
  unsigned int v24; // r8d
  char *v25; // rsi
  LPUNKNOWN v26; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  __int64 v28; // rcx
  HRESULT v29; // eax
  __int64 v30; // rbx
  volatile int *v31; // rdx
  signed __int64 v32; // rax
  unsigned int v33; // ecx
  signed __int64 v34; // rtt
  __int64 v35; // rbx
  __int64 v36; // r14
  unsigned int v37; // r15d
  _QWORD *v38; // rax
  _QWORD *v39; // rdi
  __int64 v40; // rcx
  int v42; // eax
  int v43; // eax
  int v44; // [rsp+20h] [rbp-81h]
  HSTRING string2; // [rsp+30h] [rbp-71h] BYREF
  __int64 v46; // [rsp+38h] [rbp-69h] BYREF
  int v47; // [rsp+40h] [rbp-61h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-59h] BYREF
  char *v49; // [rsp+50h] [rbp-51h] BYREF
  INT32 result; // [rsp+58h] [rbp-49h] BYREF
  INT32 v51; // [rsp+5Ch] [rbp-45h] BYREF
  int v52; // [rsp+60h] [rbp-41h] BYREF
  __int64 v53; // [rsp+68h] [rbp-39h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+70h] [rbp-31h] BYREF
  __int64 v55; // [rsp+78h] [rbp-29h] BYREF
  PCWSTR StringRawBuffer; // [rsp+80h] [rbp-21h] BYREF
  __int64 v57; // [rsp+88h] [rbp-19h] BYREF
  __int64 v58; // [rsp+90h] [rbp-11h] BYREF
  __int64 v59; // [rsp+98h] [rbp-9h] BYREF
  char *v60; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v61; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v62[8]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]
  int v64; // [rsp+108h] [rbp+67h] BYREF
  int v65; // [rsp+110h] [rbp+6Fh]

  v65 = a3;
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
      (void *)0x24E,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v9,
      v44);
LABEL_79:
    WindowsDeleteString(string2);
    return v10;
  }
  v11 = 0LL;
  v46 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 304));
  v62[1] = a1 + 304;
  v12 = *(_QWORD *)(a1 + 248);
  for ( i = *(_QWORD *)(a1 + 240); i != v12; i += 24LL )
  {
    v14 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))i;
    if ( *(_QWORD *)i )
    {
      if ( v14 == a2 )
        break;
      v53 = 0LL;
      v55 = 0LL;
      if ( (**v14)(v14, &GUID_00000000_0000_0000_c000_000000000046, &v53) >= 0 )
      {
        if ( (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v55) < 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
          if ( v53 == v55 )
            break;
        }
      }
    }
  }
  if ( i != *(_QWORD *)(a1 + 248) )
  {
    if ( !*(_QWORD *)(i + 8) )
    {
      v64 = 0;
      v43 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v64);
      if ( v43 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x25F,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v43,
          v44);
      StringRawBuffer = WindowsGetStringRawBuffer(string2, 0LL);
      v47 = v65;
      ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
        &v47,
        &v64,
        &StringRawBuffer);
      if ( a1 != -304 )
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v46);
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
        (void *)0x265,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v15,
        v44);
      WindowsDeleteString(newString);
      newString = 0LL;
      if ( a1 != -304 )
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v46);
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
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19, v20, v21);
        __debugbreak();
      }
      if ( !result )
      {
        v51 = 0;
        v22 = WindowsCompareStringOrdinal(*(HSTRING *)j, newString, &v51);
        if ( v22 < 0 )
        {
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
          __debugbreak();
        }
        if ( !v51 )
          break;
      }
    }
    if ( j == *(_QWORD *)(a1 + 224) )
    {
      v52 = 0;
      v42 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v52);
      if ( v42 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x276,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)(unsigned int)v42,
          v44);
      v62[0] = WindowsGetStringRawBuffer(string2, 0LL);
      v47 = v65;
      ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
        &v47,
        &v52,
        v62);
    }
    else
    {
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v46, j + 16);
      v11 = v46;
    }
    WindowsDeleteString(newString);
    newString = 0LL;
    if ( a1 != -304 )
      ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
    if ( !v11 )
      goto LABEL_65;
    v49 = 0LL;
    v25 = (char *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v25 )
    {
      *((_QWORD *)v25 + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *((_QWORD *)v25 + 4) = 0LL;
      ppunkMarshal = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunkMarshal);
      if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
      {
        v26 = ppunkMarshal;
        QueryInterface = ppunkMarshal->QueryInterface;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v25 + 32);
        ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))QueryInterface)(
          v26,
          &GUID_00000003_0000_0000_c000_000000000046,
          v25 + 32);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunkMarshal);
      *((_QWORD *)v25 + 8) = 1LL;
      *(_QWORD *)v25 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IInspectable'};
      *((_QWORD *)v25 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      *((_QWORD *)v25 + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `IWeakReferenceSource'};
      *((_QWORD *)v25 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v25 = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IInspectable'};
      *((_QWORD *)v25 + 1) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      *((_QWORD *)v25 + 5) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `IWeakReferenceSource'};
      *((_QWORD *)v25 + 6) = &CShellExperienceViewStateChangedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>'};
      *((_QWORD *)v25 + 9) = 0LL;
      *((_QWORD *)v25 + 10) = 0LL;
      *((_QWORD *)v25 + 11) = 0LL;
      v60 = v25;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
      v28 = *((_QWORD *)v25 + 9);
      *((_QWORD *)v25 + 9) = a2;
      if ( v28 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      *((_DWORD *)v25 + 24) = v65;
      if ( a4 && a4 == *((HSTRING *)v25 + 11)
        || (WindowsDeleteString(*((HSTRING *)v25 + 11)),
            *((_QWORD *)v25 + 11) = 0LL,
            v29 = WindowsDuplicateString(a4, (HSTRING *)v25 + 11),
            v10 = v29,
            v29 >= 0) )
      {
        v30 = a5;
        if ( *((_QWORD *)v25 + 10) != a5 )
        {
          if ( a5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
          StringRawBuffer = (PCWSTR)*((_QWORD *)v25 + 10);
          *((_QWORD *)v25 + 10) = v30;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&StringRawBuffer);
        }
        v49 = v25 + 48;
        (*(void (__fastcall **)(char *))(*((_QWORD *)v25 + 6) + 8LL))(v25 + 48);
        v60 = 0LL;
        v32 = *((_QWORD *)v25 + 8);
        while ( v32 >= 0 )
        {
          if ( (_DWORD)v32 == 0x7FFFFFFF )
            goto LABEL_38;
          v33 = v32 - 1;
          v34 = v32;
          v32 = _InterlockedCompareExchange64((volatile signed __int64 *)v25 + 8, v32 - 1, v32);
          if ( v34 == v32 )
            goto LABEL_37;
        }
        v33 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v32 + 16), v31);
LABEL_37:
        if ( !v33 )
        {
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v25 + 48LL))(v25, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
LABEL_38:
        if ( a1 )
          v35 = a1 + 160;
        else
          v35 = 0LL;
        v61 = v35;
        if ( v35 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
        v36 = (__int64)v49;
        v57 = (__int64)v49;
        if ( v49 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v49 + 8LL))(v49);
        v11 = v46;
        v58 = v46;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8LL))(v46);
        v59 = v35;
        if ( v35 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
        v37 = *(_DWORD *)(a1 + 312);
        v38 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v39 = v38;
        if ( v38 )
        {
          *((_DWORD *)v38 + 3) = 1;
          *v38 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
          v39[2] = 0LL;
          if ( v39 + 2 != &v57 )
          {
            v39[2] = v36;
            v57 = 0LL;
          }
          v39[3] = 0LL;
          if ( v39 + 3 != &v58 )
          {
            v39[3] = v11;
            v58 = 0LL;
          }
          v39[4] = 0LL;
          if ( v39 + 4 != &v59 )
          {
            v39[4] = v35;
            v59 = 0LL;
          }
          *v39 = &off_18043F920;
        }
        else
        {
          v39 = 0LL;
        }
        v10 = SHTaskPoolQueueTask(3LL, 2LL, v37);
        if ( v39 )
          (*(void (__fastcall **)(_QWORD *))(*v39 + 16LL))(v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
        if ( v58 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
        if ( v57 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
        if ( (v10 & 0x80000000) == 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
          v40 = (__int64)v49;
          if ( v49 )
          {
            v49 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
          }
LABEL_65:
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_67:
          WindowsDeleteString(string2);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28A,
          (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shel"
                        "lexperiencedispatcher.cpp",
          (const char *)v10,
          (int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
        goto LABEL_78;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
        (const char *)(unsigned int)v29,
        v44);
      Microsoft::WRL::ComPtr<CSearchSuggestionsProvider>::~ComPtr<CSearchSuggestionsProvider>(&v60);
    }
    else
    {
      v10 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27F,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)v10,
      v44);
LABEL_78:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v46);
    goto LABEL_79;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x258,
    (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexper"
                  "iencedispatcher.cpp",
    (const char *)0x8002802BLL,
    v44);
  if ( a1 != -304 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v46);
  WindowsDeleteString(string2);
  return 2147647531LL;
}
