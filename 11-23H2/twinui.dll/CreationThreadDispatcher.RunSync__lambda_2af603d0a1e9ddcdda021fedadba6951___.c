/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIMarshal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMarshal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___(
        __int64 a1,
        __int128 *a2)
{
  __int64 **v3; // rax
  _QWORD *v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  IShouldSwitchToDesktop *v7; // rax
  IShouldSwitchToDesktop *v8; // rbx
  __int64 *v9; // rsi
  __int64 **v10; // rax
  int v11; // eax
  unsigned int v12; // esi
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+38h] [rbp-28h]
  __int128 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+20h] BYREF
  __int64 v22; // [rsp+90h] [rbp+30h] BYREF
  __int64 v23; // [rsp+98h] [rbp+38h]

  v22 = 0LL;
  v3 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v22,
                     &v14);
  v5 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(v4, *v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      73LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v17 = *a2;
    v18 = v17;
    v23 = *((_QWORD *)a2 + 2);
    v19 = v23;
    v7 = (IShouldSwitchToDesktop *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      IShouldSwitchToDesktop::IShouldSwitchToDesktop(v7);
      *((_QWORD *)v8 + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *((_QWORD *)v8 + 4) = 0LL;
      v21 = 0LL;
      v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                         (__int64)&v21,
                         &v15);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v9);
      if ( CoCreateFreeThreadedMarshaler(0LL, (LPUNKNOWN *)v9) >= 0 )
      {
        v10 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                            (__int64)v8 + 32,
                            &v16);
        Microsoft::WRL::ComPtr<IUnknown>::As<IMarshal>(&v21, *v10);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      *((_DWORD *)v8 + 11) = 1;
      *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
      *((_QWORD *)v8 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      *((_OWORD *)v8 + 3) = v17;
      *((_QWORD *)v8 + 8) = v23;
      *(_QWORD *)v8 = off_180443B30;
      *((_QWORD *)v8 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v11 = (*(__int64 (__fastcall **)(__int64, IShouldSwitchToDesktop *))(*(_QWORD *)v22 + 24LL))(v22, v8);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          81LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
          (const char *)(unsigned int)v11);
      }
      (*(void (__fastcall **)(IShouldSwitchToDesktop *))(*(_QWORD *)v8 + 16LL))(v8);
      v6 = v12;
    }
    else
    {
      v21 = 0LL;
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\CreationThreadDispatcher.h",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return v6;
}
