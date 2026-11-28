/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18005AF00
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D858 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180048EEC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004D1B0 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18005D5B0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180060DE4 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800611B4 (-_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18006B3CC (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18005DA5C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180074494 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800854C4 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18011D804 (--$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$.c)
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z @ 0x18011D888 (--$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QE.c)
 *     ??1?$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18011E548 (--1-$ComPtr@VCShellExperienceViewStateChangedEventArgs@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3,
        HSTRING a4,
        const WCHAR *a5)
{
  __int64 v8; // rdi
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rsi
  __int64 i; // rbx
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT v15; // eax
  __int64 v16; // rsi
  __int64 j; // rbx
  __int64 v18; // rax
  HRESULT v19; // eax
  int v20; // edx
  unsigned int v21; // r8d
  HRESULT v22; // eax
  int v23; // edx
  unsigned int v24; // r8d
  char *v25; // r14
  LPUNKNOWN v26; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  __int64 v28; // rcx
  HSTRING v29; // rsi
  HRESULT v30; // eax
  PCWSTR v31; // rax
  const WCHAR *v32; // rbx
  volatile int *v33; // rdx
  signed __int64 v34; // rax
  unsigned int v35; // ecx
  signed __int64 v36; // rtt
  __int64 v37; // rbx
  __int64 v38; // r15
  unsigned int v39; // r12d
  _QWORD *v40; // rax
  _QWORD *v41; // rsi
  _QWORD *v42; // r14
  __int64 v43; // rcx
  int v45; // eax
  int v46; // eax
  int v47; // [rsp+30h] [rbp-71h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-69h] BYREF
  HSTRING string2; // [rsp+40h] [rbp-61h] BYREF
  INT32 result; // [rsp+48h] [rbp-59h] BYREF
  INT32 v51; // [rsp+4Ch] [rbp-55h] BYREF
  int v52; // [rsp+50h] [rbp-51h] BYREF
  char *v53; // [rsp+58h] [rbp-49h] BYREF
  __int64 v54; // [rsp+60h] [rbp-41h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+68h] [rbp-39h] BYREF
  __int64 v56; // [rsp+70h] [rbp-31h] BYREF
  __int64 v57; // [rsp+78h] [rbp-29h] BYREF
  PCWSTR v58; // [rsp+80h] [rbp-21h] BYREF
  __int64 v59; // [rsp+88h] [rbp-19h] BYREF
  __int64 v60; // [rsp+90h] [rbp-11h] BYREF
  __int64 v61; // [rsp+98h] [rbp-9h] BYREF
  char *v62; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v63; // [rsp+A8h] [rbp+7h] BYREF
  PCWSTR StringRawBuffer; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v65[7]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]
  int v67; // [rsp+108h] [rbp+67h] BYREF
  int v68; // [rsp+110h] [rbp+6Fh]
  HSTRING string; // [rsp+118h] [rbp+77h]

  string = a4;
  v68 = a3;
  v8 = 0LL;
  string2 = 0LL;
  v9 = (*a2)[7];
  WindowsDeleteString(0LL);
  string2 = 0LL;
  v10 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v9)(a2, &string2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24E,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_71;
  }
  v57 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 304));
  v65[0] = a1 + 304;
  v12 = *(_QWORD *)(a1 + 248);
  for ( i = *(_QWORD *)(a1 + 240); i != v12; i += 24LL )
  {
    v14 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))i;
    if ( *(_QWORD *)i )
    {
      if ( v14 == a2 )
        break;
      v54 = 0LL;
      v56 = 0LL;
      if ( (**v14)(v14, &GUID_00000000_0000_0000_c000_000000000046, &v54) >= 0 )
      {
        if ( (**a2)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v56) < 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
          if ( v54 == v56 )
            break;
        }
      }
    }
  }
  if ( i == *(_QWORD *)(a1 + 248) )
  {
    v11 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x258,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)0x8002802BLL);
  }
  else if ( *(_QWORD *)(i + 8) )
  {
    WindowsDeleteString(0LL);
    newString = 0LL;
    v15 = WindowsDuplicateString(*(HSTRING *)(i + 8), &newString);
    v11 = v15;
    if ( v15 >= 0 )
    {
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
        v45 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v52);
        if ( v45 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x276,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)(unsigned int)v45);
        StringRawBuffer = WindowsGetStringRawBuffer(string2, 0LL);
        v47 = a3;
        ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
          &v47,
          &v52,
          &StringRawBuffer);
      }
      else
      {
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v57, j + 16);
        v8 = v57;
      }
      WindowsDeleteString(newString);
      newString = 0LL;
      if ( a1 != -304 )
        ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
      if ( !v8 )
        goto LABEL_68;
      v53 = 0LL;
      v25 = (char *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v25 )
      {
        *((_QWORD *)v25 + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
        *((_QWORD *)v25 + 4) = 0LL;
        ppunkMarshal = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
        if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
        {
          v26 = ppunkMarshal;
          QueryInterface = ppunkMarshal->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v25 + 4);
          ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))QueryInterface)(
            v26,
            &GUID_00000003_0000_0000_c000_000000000046,
            v25 + 32);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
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
        v62 = v25;
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
        v28 = *((_QWORD *)v25 + 9);
        *((_QWORD *)v25 + 9) = a2;
        if ( v28 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        *((_DWORD *)v25 + 24) = v68;
        v29 = string;
        if ( string && string == *((HSTRING *)v25 + 11)
          || (WindowsDeleteString(*((HSTRING *)v25 + 11)),
              *((_QWORD *)v25 + 11) = 0LL,
              v30 = WindowsDuplicateString(v29, (HSTRING *)v25 + 11),
              v11 = v30,
              v30 >= 0) )
        {
          v31 = (PCWSTR)*((_QWORD *)v25 + 10);
          v32 = a5;
          if ( v31 != a5 )
          {
            if ( a5 )
            {
              (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)a5 + 8LL))(a5);
              v31 = (PCWSTR)*((_QWORD *)v25 + 10);
            }
            v58 = v31;
            *((_QWORD *)v25 + 10) = v32;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
          }
          v53 = v25 + 48;
          (*(void (__fastcall **)(char *))(*((_QWORD *)v25 + 6) + 8LL))(v25 + 48);
          v62 = 0LL;
          v34 = *((_QWORD *)v25 + 8);
          while ( v34 >= 0 )
          {
            if ( (_DWORD)v34 == 0x7FFFFFFF )
              goto LABEL_43;
            v35 = v34 - 1;
            v36 = v34;
            v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v25 + 8, v34 - 1, v34);
            if ( v36 == v34 )
              goto LABEL_42;
          }
          v35 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v34 + 16), v33);
LABEL_42:
          if ( !v35 )
          {
            (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v25 + 48LL))(v25, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
LABEL_43:
          v37 = a1 + 160;
          v63 = a1 + 160;
          if ( a1 != -160 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(a1 + 160);
          v38 = (__int64)v53;
          v59 = (__int64)v53;
          if ( v53 )
            (*(void (__fastcall **)(char *))(*(_QWORD *)v53 + 8LL))(v53);
          v8 = v57;
          v60 = v57;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 8LL))(v57);
          v61 = a1 + 160;
          if ( a1 != -160 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(a1 + 160);
          v39 = *(_DWORD *)(a1 + 312);
          v40 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v41 = v40;
          v42 = 0LL;
          if ( v40 )
          {
            *((_DWORD *)v40 + 3) = 1;
            *v40 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            v41[2] = 0LL;
            if ( v41 + 2 != &v59 )
            {
              v41[2] = v38;
              v59 = 0LL;
            }
            v41[3] = 0LL;
            if ( v41 + 3 != &v60 )
            {
              v41[3] = v8;
              v60 = 0LL;
            }
            v41[4] = 0LL;
            if ( v41 + 4 != &v61 )
            {
              v41[4] = v37;
              v61 = 0LL;
            }
            *v41 = &off_180446048;
            v42 = v41;
          }
          v11 = SHTaskPoolQueueTask(3LL, 2LL, v39);
          if ( v42 )
            (*(void (__fastcall **)(_QWORD *))(*v42 + 16LL))(v42);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
          if ( v60 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
          if ( v59 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
          if ( (v11 & 0x80000000) == 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
            v43 = (__int64)v53;
            if ( v53 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
            }
LABEL_68:
            v11 = 0;
            goto LABEL_69;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x28A,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
          goto LABEL_89;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<CShellExperienceViewStateChangedEventArgs>::~ComPtr<CShellExperienceViewStateChangedEventArgs>(&v62);
      }
      else
      {
        v11 = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27F,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)v11);
LABEL_89:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      goto LABEL_69;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x265,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v15);
    WindowsDeleteString(newString);
    newString = 0LL;
  }
  else
  {
    v67 = 0;
    v46 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*a2)[6])(a2, &v67);
    if ( v46 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25F,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)(unsigned int)v46);
    v58 = WindowsGetStringRawBuffer(string2, 0LL);
    v47 = a3;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &v47,
      &v67,
      &v58);
    v11 = 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v65);
LABEL_69:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_71:
  WindowsDeleteString(string2);
  return v11;
}
